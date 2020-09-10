const int64_t data_shape[4] = {1,13,1,1};
DLTensor data_tensor = {
	(void*)data/*data*/, 
	DLContext({kDLFirmware, 0 /*device_id*/}), 
	4/*ndim*/, 
	DLDataType({2, 32, 1}), /*float code*/
	(int64_t*)data_shape /*shape*/, 
	nullptr /*strides*/, 
	0 /*byte_offset*/, 
};
const int64_t net0_conv0_weight_shape[4] = {64,13,1,1};
DLTensor net0_conv0_weight_tensor = {
	(void*)net0_conv0_weight/*data*/, 
	DLContext({kDLFirmware, 0 /*device_id*/}), 
	4/*ndim*/, 
	DLDataType({2, 32, 1}), /*float code*/
	(int64_t*)net0_conv0_weight_shape /*shape*/, 
	nullptr /*strides*/, 
	0 /*byte_offset*/, 
};
const int64_t net0_conv0_bias_shape[1] = {64};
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
// will not be used actually// float[1][64][1][1]
float* relu0 = nullptr;
const int64_t relu0_shape[4] = {1,64,1,1};
DLTensor relu0_tensor = {
	(void*)relu0/*data*/, 
	DLContext({kDLFirmware, 0 /*device_id*/}), 
	4/*ndim*/, 
	DLDataType({2, 32, 1}), /*float code*/
	(int64_t*)relu0_shape /*shape*/, 
	nullptr /*strides*/, 
	0 /*byte_offset*/, 
};
const int64_t net0_conv1_weight_shape[4] = {32,64,1,1};
DLTensor net0_conv1_weight_tensor = {
	(void*)net0_conv1_weight/*data*/, 
	DLContext({kDLFirmware, 0 /*device_id*/}), 
	4/*ndim*/, 
	DLDataType({2, 32, 1}), /*float code*/
	(int64_t*)net0_conv1_weight_shape /*shape*/, 
	nullptr /*strides*/, 
	0 /*byte_offset*/, 
};
const int64_t net0_conv1_bias_shape[1] = {32};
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
// will not be used actually// float[1][32][1][1]
float* relu1 = nullptr;
const int64_t relu1_shape[4] = {1,32,1,1};
DLTensor relu1_tensor = {
	(void*)relu1/*data*/, 
	DLContext({kDLFirmware, 0 /*device_id*/}), 
	4/*ndim*/, 
	DLDataType({2, 32, 1}), /*float code*/
	(int64_t*)relu1_shape /*shape*/, 
	nullptr /*strides*/, 
	0 /*byte_offset*/, 
};
const int64_t net0_conv2_weight_shape[4] = {16,32,1,1};
DLTensor net0_conv2_weight_tensor = {
	(void*)net0_conv2_weight/*data*/, 
	DLContext({kDLFirmware, 0 /*device_id*/}), 
	4/*ndim*/, 
	DLDataType({2, 32, 1}), /*float code*/
	(int64_t*)net0_conv2_weight_shape /*shape*/, 
	nullptr /*strides*/, 
	0 /*byte_offset*/, 
};
const int64_t net0_conv2_bias_shape[1] = {16};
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
// will not be used actually// float[1][16][1][1]
float* relu2 = nullptr;
const int64_t relu2_shape[4] = {1,16,1,1};
DLTensor relu2_tensor = {
	(void*)relu2/*data*/, 
	DLContext({kDLFirmware, 0 /*device_id*/}), 
	4/*ndim*/, 
	DLDataType({2, 32, 1}), /*float code*/
	(int64_t*)relu2_shape /*shape*/, 
	nullptr /*strides*/, 
	0 /*byte_offset*/, 
};
const int64_t net0_conv3_weight_shape[4] = {7,16,1,1};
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
// tensor: 12 : conv2d3
// will not be used actually// float[1][7][1][1]
float* conv2d3 = nullptr;
const int64_t conv2d3_shape[4] = {1,7,1,1};
DLTensor conv2d3_tensor = {
	(void*)conv2d3/*data*/, 
	DLContext({kDLFirmware, 0 /*device_id*/}), 
	4/*ndim*/, 
	DLDataType({2, 32, 1}), /*float code*/
	(int64_t*)conv2d3_shape /*shape*/, 
	nullptr /*strides*/, 
	0 /*byte_offset*/, 
};
// tensor: 13 : reshape0
// will not be used actually// float[1][7]
float* reshape0 = nullptr;
const int64_t reshape0_shape[2] = {1,7};
DLTensor reshape0_tensor = {
	(void*)reshape0/*data*/, 
	DLContext({kDLFirmware, 0 /*device_id*/}), 
	2/*ndim*/, 
	DLDataType({2, 32, 1}), /*float code*/
	(int64_t*)reshape0_shape /*shape*/, 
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
TVMValue conv2d3_tvmval[4];
conv2d3_tvmval[0].v_handle = (void*)&relu2_tensor;
conv2d3_tvmval[1].v_handle = (void*)&net0_conv3_weight_tensor;
conv2d3_tvmval[2].v_handle = (void*)&net0_conv3_bias_tensor;
conv2d3_tvmval[3].v_handle = (void*)&conv2d3_tensor;
const int conv2d3_typeid[4] = {3 /* handle type id*/,3 /* handle type id*/,3 /* handle type id*/,3 /* handle type id*/};
TVMValue reshape0_tvmval[2];
reshape0_tvmval[0].v_handle = (void*)&conv2d3_tensor;
reshape0_tvmval[1].v_handle = (void*)&reshape0_tensor;
const int reshape0_typeid[2] = {3 /* handle type id*/,3 /* handle type id*/};
