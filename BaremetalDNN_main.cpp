#include <iostream>
#include <cassert>
#include "runtime.h"
#include "cnpy/cnpy.h"
#include "BaremetalDNN_Toplevel.h"
void BaremetalDNN_model_wraper() {
	cnpy::npz_t model = cnpy::npz_load("BaremetalDNN_model.npz");
	float* ret = (float*) new float[1][7][1][1];
	BaremetalDNN_toplevel(
		ret,
		model["data"].data<float>(),
		model["net0_conv0_weight"].data<float>(),
		model["net0_conv0_bias"].data<float>(),
		model["net0_conv1_weight"].data<float>(),
		model["net0_conv1_bias"].data<float>(),
		model["net0_conv2_weight"].data<float>(),
		model["net0_conv2_bias"].data<float>(),
		model["net0_conv3_weight"].data<float>(),
		model["net0_conv3_bias"].data<float>());
	delete[] ret;
}
