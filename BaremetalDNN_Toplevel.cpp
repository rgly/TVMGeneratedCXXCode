#include "BaremetalDNN_Op.h"
#include "runtime.h"
void BaremetalDNN_toplevel(
float* ret /* float[1][7][1][1] */,
	const float* data /* float[1][18][1][1] */ ,
	const float* net0_conv0_weight /* float[800][18][1][1] */ ,
	const float* net0_conv0_bias /* float[800] */ ,
	const float* net0_conv1_weight /* float[800][800][1][1] */ ,
	const float* net0_conv1_bias /* float[800] */ ,
	const float* net0_conv2_weight /* float[600][800][1][1] */ ,
	const float* net0_conv2_bias /* float[600] */ ,
	const float* net0_conv3_weight /* float[7][600][1][1] */ ,
	const float* net0_conv3_bias /* float[7] */ ){
#include "BaremetalDNN_Tensor.h"
float* LocalBuf0 = new float[800];
float* LocalBuf1 = new float[800];
// tvmop: 3 : relu0
relu0_tensor.data = (void*) LocalBuf0;
fuse_conv2d_relu_4((void*) relu0_tvmval,(void*) relu0_typeid,4);
// tvmop: 6 : relu1
relu1_tensor.data = (void*) LocalBuf1;
fuse_conv2d_relu_5((void*) relu1_tvmval,(void*) relu1_typeid,4);
// tvmop: 9 : relu2
relu2_tensor.data = (void*) LocalBuf0;
fuse_conv2d_relu_6((void*) relu2_tvmval,(void*) relu2_typeid,4);
// tvmop: 12 : relu3
relu3_tensor.data = (void*) ret;
fuse_conv2d_relu_7((void*) relu3_tvmval,(void*) relu3_typeid,4);

delete[] LocalBuf0;
delete[] LocalBuf1;
}