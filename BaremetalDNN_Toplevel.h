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
	const float* net0_conv3_bias /* float[7] */ );
