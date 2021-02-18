const int64_t data_shape[4] = {1,18,1,1};
DLTensor data_tensor = {
	(void*)data/*data*/, 
	DLContext({kDLFirmware, 0 /*device_id*/}), 
	4/*ndim*/, 
	DLDataType({2, 32, 1}), /*float code*/
	(int64_t*)data_shape /*shape*/, 
	nullptr /*strides*/, 
	0 /*byte_offset*/, 
};
const int64_t net0_conv0_weight_shape[4] = {800,18,1,1};
DLTensor net0_conv0_weight_tensor = {
	(void*)net0_conv0_weight/*data*/, 
	DLContext({kDLFirmware, 0 /*device_id*/}), 
	4/*ndim*/, 
	DLDataType({2, 32, 1}), /*float code*/
	(int64_t*)net0_conv0_weight_shape /*shape*/, 
	nullptr /*strides*/, 
	0 /*byte_offset*/, 
};
const int64_t net0_conv0_bias_shape[1] = {800};
DLTensor net0_conv0_bias_tensor = {
	(void*)net0_conv0_bias/*data*/, 
	DLContext({kDLFirmware, 0 /*device_id*/}), 
	1/*ndim*/, 
	DLDataType({2, 32, 1}), /*float code*/
	(int64_t*)net0_conv0_bias_shape /*shape*/, 
	nullptr /*strides*/, 
	0 /*byte_offset*/, 
};
// tensor: 3 : relu0
// will not be used actually// float[1][800][1][1]
float* relu0 = nullptr;
const int64_t relu0_shape[4] = {1,800,1,1};
DLTensor relu0_tensor = {
	(void*)relu0/*data*/, 
	DLContext({kDLFirmware, 0 /*device_id*/}), 
	4/*ndim*/, 
	DLDataType({2, 32, 1}), /*float code*/
	(int64_t*)relu0_shape /*shape*/, 
	nullptr /*strides*/, 
	0 /*byte_offset*/, 
};
const int64_t net0_conv1_weight_shape[4] = {800,800,1,1};
DLTensor net0_conv1_weight_tensor = {
	(void*)net0_conv1_weight/*data*/, 
	DLContext({kDLFirmware, 0 /*device_id*/}), 
	4/*ndim*/, 
	DLDataType({2, 32, 1}), /*float code*/
	(int64_t*)net0_conv1_weight_shape /*shape*/, 
	nullptr /*strides*/, 
	0 /*byte_offset*/, 
};
const int64_t net0_conv1_bias_shape[1] = {800};
DLTensor net0_conv1_bias_tensor = {
	(void*)net0_conv1_bias/*data*/, 
	DLContext({kDLFirmware, 0 /*device_id*/}), 
	1/*ndim*/, 
	DLDataType({2, 32, 1}), /*float code*/
	(int64_t*)net0_conv1_bias_shape /*shape*/, 
	nullptr /*strides*/, 
	0 /*byte_offset*/, 
};
// tensor: 6 : relu1
// will not be used actually// float[1][800][1][1]
float* relu1 = nullptr;
const int64_t relu1_shape[4] = {1,800,1,1};
DLTensor relu1_tensor = {
	(void*)relu1/*data*/, 
	DLContext({kDLFirmware, 0 /*device_id*/}), 
	4/*ndim*/, 
	DLDataType({2, 32, 1}), /*float code*/
	(int64_t*)relu1_shape /*shape*/, 
	nullptr /*strides*/, 
	0 /*byte_offset*/, 
};
const int64_t net0_conv2_weight_shape[4] = {600,800,1,1};
DLTensor net0_conv2_weight_tensor = {
	(void*)net0_conv2_weight/*data*/, 
	DLContext({kDLFirmware, 0 /*device_id*/}), 
	4/*ndim*/, 
	DLDataType({2, 32, 1}), /*float code*/
	(int64_t*)net0_conv2_weight_shape /*shape*/, 
	nullptr /*strides*/, 
	0 /*byte_offset*/, 
};
const int64_t net0_conv2_bias_shape[1] = {600};
DLTensor net0_conv2_bias_tensor = {
	(void*)net0_conv2_bias/*data*/, 
	DLContext({kDLFirmware, 0 /*device_id*/}), 
	1/*ndim*/, 
	DLDataType({2, 32, 1}), /*float code*/
	(int64_t*)net0_conv2_bias_shape /*shape*/, 
	nullptr /*strides*/, 
	0 /*byte_offset*/, 
};
// tensor: 9 : relu2
// will not be used actually// float[1][600][1][1]
float* relu2 = nullptr;
const int64_t relu2_shape[4] = {1,600,1,1};
DLTensor relu2_tensor = {
	(void*)relu2/*data*/, 
	DLContext({kDLFirmware, 0 /*device_id*/}), 
	4/*ndim*/, 
	DLDataType({2, 32, 1}), /*float code*/
	(int64_t*)relu2_shape /*shape*/, 
	nullptr /*strides*/, 
	0 /*byte_offset*/, 
};
const int64_t net0_conv3_weight_shape[4] = {7,600,1,1};
DLTensor net0_conv3_weight_tensor = {
	(void*)net0_conv3_weight/*data*/, 
	DLContext({kDLFirmware, 0 /*device_id*/}), 
	4/*ndim*/, 
	DLDataType({2, 32, 1}), /*float code*/
	(int64_t*)net0_conv3_weight_shape /*shape*/, 
	nullptr /*strides*/, 
	0 /*byte_offset*/, 
};
const int64_t net0_conv3_bias_shape[1] = {7};
DLTensor net0_conv3_bias_tensor = {
	(void*)net0_conv3_bias/*data*/, 
	DLContext({kDLFirmware, 0 /*device_id*/}), 
	1/*ndim*/, 
	DLDataType({2, 32, 1}), /*float code*/
	(int64_t*)net0_conv3_bias_shape /*shape*/, 
	nullptr /*strides*/, 
	0 /*byte_offset*/, 
};
// tensor: 12 : relu3
// will not be used actually// float[1][7][1][1]
float* relu3 = nullptr;
const int64_t relu3_shape[4] = {1,7,1,1};
DLTensor relu3_tensor = {
	(void*)relu3/*data*/, 
	DLContext({kDLFirmware, 0 /*device_id*/}), 
	4/*ndim*/, 
	DLDataType({2, 32, 1}), /*float code*/
	(int64_t*)relu3_shape /*shape*/, 
	nullptr /*strides*/, 
	0 /*byte_offset*/, 
};
TVMValue relu0_tvmval[4];
relu0_tvmval[0].v_handle = (void*)&data_tensor;
relu0_tvmval[1].v_handle = (void*)&net0_conv0_weight_tensor;
relu0_tvmval[2].v_handle = (void*)&net0_conv0_bias_tensor;
relu0_tvmval[3].v_handle = (void*)&relu0_tensor;
const int relu0_typeid[4] = {3 /* handle type id*/,3 /* handle type id*/,3 /* handle type id*/,3 /* handle type id*/};
TVMValue relu1_tvmval[4];
relu1_tvmval[0].v_handle = (void*)&relu0_tensor;
relu1_tvmval[1].v_handle = (void*)&net0_conv1_weight_tensor;
relu1_tvmval[2].v_handle = (void*)&net0_conv1_bias_tensor;
relu1_tvmval[3].v_handle = (void*)&relu1_tensor;
const int relu1_typeid[4] = {3 /* handle type id*/,3 /* handle type id*/,3 /* handle type id*/,3 /* handle type id*/};
TVMValue relu2_tvmval[4];
relu2_tvmval[0].v_handle = (void*)&relu1_tensor;
relu2_tvmval[1].v_handle = (void*)&net0_conv2_weight_tensor;
relu2_tvmval[2].v_handle = (void*)&net0_conv2_bias_tensor;
relu2_tvmval[3].v_handle = (void*)&relu2_tensor;
const int relu2_typeid[4] = {3 /* handle type id*/,3 /* handle type id*/,3 /* handle type id*/,3 /* handle type id*/};
TVMValue relu3_tvmval[4];
relu3_tvmval[0].v_handle = (void*)&relu2_tensor;
relu3_tvmval[1].v_handle = (void*)&net0_conv3_weight_tensor;
relu3_tvmval[2].v_handle = (void*)&net0_conv3_bias_tensor;
relu3_tvmval[3].v_handle = (void*)&relu3_tensor;
const int relu3_typeid[4] = {3 /* handle type id*/,3 /* handle type id*/,3 /* handle type id*/,3 /* handle type id*/};
