#include "BaremetalDNN_Op.h"
#include "runtime.h"
void BaremetalDNN_toplevel(
float* ret /* float[1][7] */,
	const float* data /* float[1][13][1][1] */ ,
	const float* net0_conv0_weight /* float[64][13][1][1] */ ,
	const float* net0_conv0_bias /* float[64] */ ,
	const float* net0_conv1_weight /* float[32][64][1][1] */ ,
	const float* net0_conv1_bias /* float[32] */ ,
	const float* net0_conv2_weight /* float[16][32][1][1] */ ,
	const float* net0_conv2_bias /* float[16] */ ,
	const float* net0_conv3_weight /* float[7][16][1][1] */ ,
	const float* net0_conv3_bias /* float[7] */ ){
#include "BaremetalDNN_Tensor.h"
float* LocalBuf0 = new float[64];
float* LocalBuf1 = new float[32];
// tvmop: 3 : relu0
relu0_tensor.data = (void*) LocalBuf0;
fuse_conv2d_relu_3((void*) relu0_tvmval,(void*) relu0_typeid,4);
// tvmop: 6 : relu1
relu1_tensor.data = (void*) LocalBuf1;
fuse_conv2d_relu_4((void*) relu1_tvmval,(void*) relu1_typeid,4);
// tvmop: 9 : relu2
relu2_tensor.data = (void*) LocalBuf0;
fuse_conv2d_relu_5((void*) relu2_tvmval,(void*) relu2_typeid,4);
// tvmop: 12 : conv2d3
conv2d3_tensor.data = (void*) LocalBuf1;
fuse_conv2d_1((void*) conv2d3_tvmval,(void*) conv2d3_typeid,4);
// tvmop: 13 : reshape0
reshape0_tensor.data = (void*) ret;
fuse_reshape_1((void*) reshape0_tvmval,(void*) reshape0_typeid,2);

delete[] LocalBuf0;
delete[] LocalBuf1;
}