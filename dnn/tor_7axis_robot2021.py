import numpy as np
import torch
import torch.nn as nn

model_weight_filename = 'actor_step_final_v4_task1.pkl'

class Actor(nn.Module):
    def __init__(self, nb_states, nb_actions):
        super(Actor, self).__init__()
        self.fc1 = nn.Linear(nb_states, 800)
        self.bn1 = nn.LayerNorm(800)
        self.fc2 = nn.Linear(800, 800)
        self.bn2 = nn.LayerNorm(800)
        self.fc3 = nn.Linear(800, 600)
        self.bn3 = nn.LayerNorm(600)
        self.fc4 = nn.Linear(600, nb_actions)
        self.tan = nn.Tanh()

    def forward(self, x):
        out = self.bn1(self.fc1(x))
        out = self.tan(out)

        out = self.bn2(self.fc2(out))
        out = self.tan(out)

        out = self.bn3(self.fc3(out))
        out = self.tan(out)

        out = self.fc4(out)
        out = self.tan(out)
        return out


if __name__ == "__main__":
        observation_space:int = 18
        action_space:int = 7
        actor = Actor(observation_space, action_space)
        actor.load_state_dict(torch.load(model_weight_filename, map_location=torch.device('cpu')))


        # used for weight2string dumpping
        tensor_dict = {
            'fc1_weight': actor.fc1.weight,
            'fc2_weight': actor.fc2.weight,
            'fc3_weight': actor.fc3.weight,
            'fc4_weight': actor.fc4.weight,
            #'bn1_weight': actor.bn1.weight,
            #'bn2_weight': actor.bn2.weight,
            #'bn3_weight': actor.bn3.weight,
            'fc1_bias': actor.fc1.bias,
            'fc2_bias': actor.fc2.bias,
            'fc3_bias': actor.fc3.bias,
            'fc4_bias': actor.fc4.bias
        }

        # the weight name used in TVM-generated C++
        tvm_tensor_name_dict = {
            'fc1_weight': "net0_conv0_weight",
            'fc2_weight': "net0_conv1_weight",
            'fc3_weight': "net0_conv2_weight",
            'fc4_weight': "net0_conv3_weight",
            'fc1_bias': "net0_conv0_bias",
            'fc2_bias': "net0_conv1_bias",
            'fc3_bias': "net0_conv2_bias",
            'fc4_bias': "net0_conv3_bias"
        }

        npz_model = dict()
        for name, tensor in tensor_dict.items():
          n_array = tensor.data.detach().cpu().numpy()
          # used for dumpping hardcoded python weight
          '''
          shape_str = str(n_array.shape)
          n_array = str(n_array.tolist())
          print("{}_datalist = {}".format(name, n_array))
          print("{name}_data = np.array({name}_datalist).reshape({shape})".format(name=name, shape=shape_str) )
          '''
          # collecting numpy for later npz dumpping
          tvm_name = tvm_tensor_name_dict[name]
          npz_model[tvm_name] = n_array

        # a try-run, not necessary
        x = torch.randn(1, observation_space)
        y = actor(x)

        # dump the model weight into npz files
        np.savez("BaremetalDNN_model.npz", **npz_model)

