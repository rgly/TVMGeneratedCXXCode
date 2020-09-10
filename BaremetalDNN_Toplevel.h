void BaremetalDNN_toplevel(
float* ret /* float[1][7][1][1] */,
	const float* data /* float[1][13][1][1] */ ,
	const float* net0_conv0_weight /* float[64][13][1][1] */ ,
	const float* net0_conv0_bias /* float[64] */ ,
	const float* net0_conv1_weight /* float[32][64][1][1] */ ,
	const float* net0_conv1_bias /* float[32] */ ,
	const float* net0_conv2_weight /* float[16][32][1][1] */ ,
	const float* net0_conv2_bias /* float[16] */ ,
	const float* net0_conv3_weight /* float[7][16][1][1] */ ,
	const float* net0_conv3_bias /* float[7] */ );
