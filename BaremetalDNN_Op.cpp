#include <cmath>
#include "runtime.h"
using namespace std;
extern "C" void fuse_conv2d_relu_4( void* args,  void* arg_type_ids, int num_args) {
  void* stack_value = malloc(sizeof(TVMValue) * 8);;
  void* stack_array = malloc(sizeof(DLTensor) * 3);;
  void* stack_shape = malloc(sizeof(long) * 20);;
  void* arg0 = (((TVMValue*)args)[0].v_handle);
  int arg0_code = (( int*)arg_type_ids)[0];
  void* arg1 = (((TVMValue*)args)[1].v_handle);
  int arg1_code = (( int*)arg_type_ids)[1];
  void* arg2 = (((TVMValue*)args)[2].v_handle);
  int arg2_code = (( int*)arg_type_ids)[2];
  void* arg3 = (((TVMValue*)args)[3].v_handle);
  int arg3_code = (( int*)arg_type_ids)[3];
  float* input0 = (float*)(((TVMArray*)arg0)[0].data);
  long* arg0_shape = (long*)(((TVMArray*)arg0)[0].shape);
  long* arg0_strides = (long*)(((TVMArray*)arg0)[0].strides);
  if (!(arg0_strides == NULL)) {
  }
  int dev_id = (((TVMArray*)arg0)[0].ctx.device_id);
  float* input1 = (float*)(((TVMArray*)arg1)[0].data);
  long* arg1_shape = (long*)(((TVMArray*)arg1)[0].shape);
  long* arg1_strides = (long*)(((TVMArray*)arg1)[0].strides);
  if (!(arg1_strides == NULL)) {
  }
  float* input2 = (float*)(((TVMArray*)arg2)[0].data);
  long* arg2_shape = (long*)(((TVMArray*)arg2)[0].shape);
  long* arg2_strides = (long*)(((TVMArray*)arg2)[0].strides);
  if (!(arg2_strides == NULL)) {
  }
  float* relu_t = (float*)(((TVMArray*)arg3)[0].data);
  long* arg3_shape = (long*)(((TVMArray*)arg3)[0].shape);
  long* arg3_strides = (long*)(((TVMArray*)arg3)[0].strides);
  if (!(arg3_strides == NULL)) {
  }
  void* pad_temp = TVMBackendAllocWorkspace(13, dev_id, (unsigned long)72, 2, 32);
  if (pad_temp == NULL) {
    (void)assert(0);
  }
  for (int i1 = 0; i1 < 18; ++i1) {
    (( float*)pad_temp)[i1] = input0[i1];
  }
  void* input1_warp = global_malloc((unsigned long)57600);
  if (input1_warp == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)800;
  (( long*)stack_shape)[1] = (long)18;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)18;
  (( long*)stack_shape)[5] = (long)1;
  (( long*)stack_shape)[6] = (long)1;
  (( long*)stack_shape)[7] = (long)1;
  (((TVMArray*)stack_array)[0].data) = input1;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 4);
  (((TVMArray*)stack_array)[0].ndim) = 4;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[8] = (long)800;
  (( long*)stack_shape)[9] = (long)18;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (( long*)stack_shape)[12] = (long)18;
  (( long*)stack_shape)[13] = (long)1;
  (( long*)stack_shape)[14] = (long)1;
  (( long*)stack_shape)[15] = (long)1;
  (((TVMArray*)stack_array)[1].data) = input1_warp;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 8);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 12);
  (((TVMArray*)stack_array)[1].ndim) = 4;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (void*) "to";
  (((TVMValue*)stack_value)[3].v_handle) = (void*) "bridge";
  (void)TVMFuncCall(dma2d_sync,((TVMValue*)stack_value)[0],4-0);
  void* compute_warp_local_conv_buffer = conv_malloc((unsigned long)3200);
  if (compute_warp_local_conv_buffer == NULL) {
    (void)assert(0);
  }
  void* pad_temp_warp = global_malloc((unsigned long)72);
  if (pad_temp_warp == NULL) {
    (void)assert(0);
  }
  void* pad_temp_warp_local_conv_buffer = conv_malloc((unsigned long)72);
  if (pad_temp_warp_local_conv_buffer == NULL) {
    (void)assert(0);
  }
  void* input1_warp_local_conv_buffer = conv_malloc((unsigned long)5760);
  if (input1_warp_local_conv_buffer == NULL) {
    (void)assert(0);
  }
  for (int nn_c_c_outer_ff_c_c_outer_fused_yy_c_c_outer_fused_xx_c_c_outer_fused = 0; nn_c_c_outer_ff_c_c_outer_fused_yy_c_c_outer_fused_xx_c_c_outer_fused < 10; ++nn_c_c_outer_ff_c_c_outer_fused_yy_c_c_outer_fused_xx_c_c_outer_fused) {
    (((TVMValue*)stack_value)[0].v_handle) = compute_warp_local_conv_buffer;
    (((TVMValue*)stack_value)[1].v_int64) = ((long)80);
    (void)TVMFuncCall(conv2d_reset,((TVMValue*)stack_value)[0],2-0);
    (( long*)stack_shape)[0] = (long)18;
    (( long*)stack_shape)[1] = (long)1;
    (( long*)stack_shape)[2] = (long)1;
    (( long*)stack_shape)[3] = (long)1;
    (( long*)stack_shape)[4] = (long)1;
    (( long*)stack_shape)[5] = (long)1;
    (((TVMArray*)stack_array)[0].data) = pad_temp;
    (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
    (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
    (((TVMArray*)stack_array)[0].ndim) = 3;
    (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
    (( long*)stack_shape)[6] = (long)18;
    (( long*)stack_shape)[7] = (long)1;
    (( long*)stack_shape)[8] = (long)1;
    (( long*)stack_shape)[9] = (long)1;
    (( long*)stack_shape)[10] = (long)1;
    (( long*)stack_shape)[11] = (long)1;
    (((TVMArray*)stack_array)[1].data) = pad_temp_warp;
    (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
    (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
    (((TVMArray*)stack_array)[1].ndim) = 3;
    (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
    (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
    (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
    (((TVMValue*)stack_value)[2].v_handle) = (void*) "to";
    (((TVMValue*)stack_value)[3].v_handle) = (void*) "bridge";
    (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
    (( long*)stack_shape)[0] = (long)18;
    (( long*)stack_shape)[1] = (long)1;
    (( long*)stack_shape)[2] = (long)1;
    (( long*)stack_shape)[3] = (long)1;
    (( long*)stack_shape)[4] = (long)1;
    (( long*)stack_shape)[5] = (long)1;
    (((TVMArray*)stack_array)[0].data) = pad_temp_warp;
    (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
    (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
    (((TVMArray*)stack_array)[0].ndim) = 3;
    (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
    (( long*)stack_shape)[6] = (long)18;
    (( long*)stack_shape)[7] = (long)1;
    (( long*)stack_shape)[8] = (long)1;
    (( long*)stack_shape)[9] = (long)1;
    (( long*)stack_shape)[10] = (long)1;
    (( long*)stack_shape)[11] = (long)1;
    (((TVMArray*)stack_array)[1].data) = pad_temp_warp_local_conv_buffer;
    (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
    (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
    (((TVMArray*)stack_array)[1].ndim) = 3;
    (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
    (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
    (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
    (((TVMValue*)stack_value)[2].v_handle) = (void*) "to";
    (((TVMValue*)stack_value)[3].v_handle) = (void*) "conv";
    (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
    for (int ax0 = 0; ax0 < 80; ++ax0) {
      (( long*)stack_shape)[0] = (long)18;
      (( long*)stack_shape)[1] = (long)1;
      (( long*)stack_shape)[2] = (long)1;
      (( long*)stack_shape)[3] = (long)1;
      (( long*)stack_shape)[4] = (long)1;
      (( long*)stack_shape)[5] = (long)1;
      (((TVMArray*)stack_array)[0].data) = input1_warp;
      (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
      (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
      (((TVMArray*)stack_array)[0].ndim) = 3;
      (((TVMArray*)stack_array)[0].byte_offset) = ((unsigned long)((((nn_c_c_outer_ff_c_c_outer_fused_yy_c_c_outer_fused_xx_c_c_outer_fused * 80) + ax0) * 18) * 4));
      (( long*)stack_shape)[6] = (long)18;
      (( long*)stack_shape)[7] = (long)1;
      (( long*)stack_shape)[8] = (long)1;
      (( long*)stack_shape)[9] = (long)1;
      (( long*)stack_shape)[10] = (long)1;
      (( long*)stack_shape)[11] = (long)1;
      (((TVMArray*)stack_array)[1].data) = input1_warp_local_conv_buffer;
      (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
      (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
      (((TVMArray*)stack_array)[1].ndim) = 3;
      (((TVMArray*)stack_array)[1].byte_offset) = ((unsigned long)((ax0 * 18) * 4));
      (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
      (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
      (((TVMValue*)stack_value)[2].v_handle) = (void*) "to";
      (((TVMValue*)stack_value)[3].v_handle) = (void*) "conv";
      (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
    }
    (( long*)stack_shape)[0] = (long)18;
    (( long*)stack_shape)[1] = (long)1;
    (( long*)stack_shape)[2] = (long)1;
    (( long*)stack_shape)[3] = (long)1;
    (( long*)stack_shape)[4] = (long)1;
    (( long*)stack_shape)[5] = (long)1;
    (((TVMArray*)stack_array)[0].data) = pad_temp_warp_local_conv_buffer;
    (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
    (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
    (((TVMArray*)stack_array)[0].ndim) = 3;
    (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
    (( long*)stack_shape)[6] = (long)80;
    (( long*)stack_shape)[7] = (long)18;
    (( long*)stack_shape)[8] = (long)1;
    (( long*)stack_shape)[9] = (long)1;
    (( long*)stack_shape)[10] = (long)18;
    (( long*)stack_shape)[11] = (long)1;
    (( long*)stack_shape)[12] = (long)1;
    (( long*)stack_shape)[13] = (long)1;
    (((TVMArray*)stack_array)[1].data) = input1_warp_local_conv_buffer;
    (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
    (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 10);
    (((TVMArray*)stack_array)[1].ndim) = 4;
    (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
    (( long*)stack_shape)[14] = (long)80;
    (( long*)stack_shape)[15] = (long)1;
    (( long*)stack_shape)[16] = (long)1;
    (( long*)stack_shape)[17] = (long)1;
    (( long*)stack_shape)[18] = (long)1;
    (( long*)stack_shape)[19] = (long)1;
    (((TVMArray*)stack_array)[2].data) = compute_warp_local_conv_buffer;
    (((TVMArray*)stack_array)[2].shape) = ((long *)stack_shape + 14);
    (((TVMArray*)stack_array)[2].strides) = ((long *)stack_shape + 17);
    (((TVMArray*)stack_array)[2].ndim) = 3;
    (((TVMArray*)stack_array)[2].byte_offset) = ((unsigned long)((nn_c_c_outer_ff_c_c_outer_fused_yy_c_c_outer_fused_xx_c_c_outer_fused * 80) * 4));
    (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
    (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
    (((TVMValue*)stack_value)[2].v_handle) = (((TVMArray*)stack_array) + 2);
    (((TVMValue*)stack_value)[3].v_int64) = ((long)1);
    (((TVMValue*)stack_value)[4].v_int64) = ((long)1);
    (((TVMValue*)stack_value)[5].v_int64) = ((long)18);
    (((TVMValue*)stack_value)[6].v_int64) = ((long)80);
    (void)TVMFuncCall(conv2d_add,((TVMValue*)stack_value)[0],7-0);
  }
  if (conv_free(input1_warp_local_conv_buffer) != 0) {
    (void)assert(0);
  }
  if (conv_free(pad_temp_warp_local_conv_buffer) != 0) {
    (void)assert(0);
  }
  if (global_free(pad_temp_warp) != 0) {
    (void)assert(0);
  }
  void* compute_warp = global_malloc((unsigned long)3200);
  if (compute_warp == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)800;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = compute_warp_local_conv_buffer;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)800;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = compute_warp;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (void*) "from";
  (((TVMValue*)stack_value)[3].v_handle) = (void*) "conv";
  (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  void* compute = TVMBackendAllocWorkspace(13, dev_id, (unsigned long)3200, 2, 32);
  if (compute == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)800;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = compute_warp;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)800;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = compute;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (void*) "from";
  (((TVMValue*)stack_value)[3].v_handle) = (void*) "bridge";
  (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  void* tensor = TVMBackendAllocWorkspace(13, dev_id, (unsigned long)3200, 2, 32);
  if (tensor == NULL) {
    (void)assert(0);
  }
  for (int ax01 = 0; ax01 < 800; ++ax01) {
    (( float*)tensor)[ax01] = input2[ax01];
  }
  void* tensor1 = TVMBackendAllocWorkspace(13, dev_id, (unsigned long)3200, 2, 32);
  if (tensor1 == NULL) {
    (void)assert(0);
  }
  for (int ax1 = 0; ax1 < 800; ++ax1) {
    (( float*)tensor1)[ax1] = ((( float*)compute)[ax1] + (( float*)tensor)[ax1]);
  }
  for (int ax11 = 0; ax11 < 800; ++ax11) {
    relu_t[ax11] = tanh((( float*)tensor1)[ax11]);
  }
  if (TVMBackendFreeWorkspace(13, dev_id, tensor1) != 0) {
    (void)assert(0);
  }
  if (TVMBackendFreeWorkspace(13, dev_id, tensor) != 0) {
    (void)assert(0);
  }
  if (TVMBackendFreeWorkspace(13, dev_id, compute) != 0) {
    (void)assert(0);
  }
  if (global_free(compute_warp) != 0) {
    (void)assert(0);
  }
  if (conv_free(compute_warp_local_conv_buffer) != 0) {
    (void)assert(0);
  }
  if (global_free(input1_warp) != 0) {
    (void)assert(0);
  }
  if (TVMBackendFreeWorkspace(13, dev_id, pad_temp) != 0) {
    (void)assert(0);
  }
}

extern "C" void fuse_conv2d_relu_5( void* args,  void* arg_type_ids, int num_args) {
  void* stack_value = malloc(sizeof(TVMValue) * 8);;
  void* stack_array = malloc(sizeof(DLTensor) * 3);;
  void* stack_shape = malloc(sizeof(long) * 20);;
  void* arg0 = (((TVMValue*)args)[0].v_handle);
  int arg0_code = (( int*)arg_type_ids)[0];
  void* arg1 = (((TVMValue*)args)[1].v_handle);
  int arg1_code = (( int*)arg_type_ids)[1];
  void* arg2 = (((TVMValue*)args)[2].v_handle);
  int arg2_code = (( int*)arg_type_ids)[2];
  void* arg3 = (((TVMValue*)args)[3].v_handle);
  int arg3_code = (( int*)arg_type_ids)[3];
  float* input0 = (float*)(((TVMArray*)arg0)[0].data);
  long* arg0_shape = (long*)(((TVMArray*)arg0)[0].shape);
  long* arg0_strides = (long*)(((TVMArray*)arg0)[0].strides);
  if (!(arg0_strides == NULL)) {
  }
  int dev_id = (((TVMArray*)arg0)[0].ctx.device_id);
  float* input1 = (float*)(((TVMArray*)arg1)[0].data);
  long* arg1_shape = (long*)(((TVMArray*)arg1)[0].shape);
  long* arg1_strides = (long*)(((TVMArray*)arg1)[0].strides);
  if (!(arg1_strides == NULL)) {
  }
  float* input2 = (float*)(((TVMArray*)arg2)[0].data);
  long* arg2_shape = (long*)(((TVMArray*)arg2)[0].shape);
  long* arg2_strides = (long*)(((TVMArray*)arg2)[0].strides);
  if (!(arg2_strides == NULL)) {
  }
  float* relu_t = (float*)(((TVMArray*)arg3)[0].data);
  long* arg3_shape = (long*)(((TVMArray*)arg3)[0].shape);
  long* arg3_strides = (long*)(((TVMArray*)arg3)[0].strides);
  if (!(arg3_strides == NULL)) {
  }
  void* pad_temp = TVMBackendAllocWorkspace(13, dev_id, (unsigned long)3200, 2, 32);
  if (pad_temp == NULL) {
    (void)assert(0);
  }
  for (int i1 = 0; i1 < 800; ++i1) {
    (( float*)pad_temp)[i1] = input0[i1];
  }
  void* input1_warp = global_malloc((unsigned long)2560000);
  if (input1_warp == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)800;
  (( long*)stack_shape)[1] = (long)800;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)800;
  (( long*)stack_shape)[5] = (long)1;
  (( long*)stack_shape)[6] = (long)1;
  (( long*)stack_shape)[7] = (long)1;
  (((TVMArray*)stack_array)[0].data) = input1;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 4);
  (((TVMArray*)stack_array)[0].ndim) = 4;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[8] = (long)800;
  (( long*)stack_shape)[9] = (long)800;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (( long*)stack_shape)[12] = (long)800;
  (( long*)stack_shape)[13] = (long)1;
  (( long*)stack_shape)[14] = (long)1;
  (( long*)stack_shape)[15] = (long)1;
  (((TVMArray*)stack_array)[1].data) = input1_warp;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 8);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 12);
  (((TVMArray*)stack_array)[1].ndim) = 4;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (void*) "to";
  (((TVMValue*)stack_value)[3].v_handle) = (void*) "bridge";
  (void)TVMFuncCall(dma2d_sync,((TVMValue*)stack_value)[0],4-0);
  void* compute_warp_local_conv_buffer = conv_malloc((unsigned long)3200);
  if (compute_warp_local_conv_buffer == NULL) {
    (void)assert(0);
  }
  void* pad_temp_warp_local_conv_buffer = conv_malloc((unsigned long)3200);
  if (pad_temp_warp_local_conv_buffer == NULL) {
    (void)assert(0);
  }
  void* pad_temp_warp = global_malloc((unsigned long)3200);
  if (pad_temp_warp == NULL) {
    (void)assert(0);
  }
  void* input1_warp_local_conv_buffer = conv_malloc((unsigned long)25600);
  if (input1_warp_local_conv_buffer == NULL) {
    (void)assert(0);
  }
  for (int nn_c_c_outer_ff_c_c_outer_fused_yy_c_c_outer_fused_xx_c_c_outer_fused = 0; nn_c_c_outer_ff_c_c_outer_fused_yy_c_c_outer_fused_xx_c_c_outer_fused < 100; ++nn_c_c_outer_ff_c_c_outer_fused_yy_c_c_outer_fused_xx_c_c_outer_fused) {
    (((TVMValue*)stack_value)[0].v_handle) = compute_warp_local_conv_buffer;
    (((TVMValue*)stack_value)[1].v_int64) = ((long)8);
    (void)TVMFuncCall(conv2d_reset,((TVMValue*)stack_value)[0],2-0);
    (( long*)stack_shape)[0] = (long)800;
    (( long*)stack_shape)[1] = (long)1;
    (( long*)stack_shape)[2] = (long)1;
    (( long*)stack_shape)[3] = (long)1;
    (( long*)stack_shape)[4] = (long)1;
    (( long*)stack_shape)[5] = (long)1;
    (((TVMArray*)stack_array)[0].data) = pad_temp;
    (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
    (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
    (((TVMArray*)stack_array)[0].ndim) = 3;
    (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
    (( long*)stack_shape)[6] = (long)800;
    (( long*)stack_shape)[7] = (long)1;
    (( long*)stack_shape)[8] = (long)1;
    (( long*)stack_shape)[9] = (long)1;
    (( long*)stack_shape)[10] = (long)1;
    (( long*)stack_shape)[11] = (long)1;
    (((TVMArray*)stack_array)[1].data) = pad_temp_warp;
    (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
    (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
    (((TVMArray*)stack_array)[1].ndim) = 3;
    (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
    (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
    (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
    (((TVMValue*)stack_value)[2].v_handle) = (void*) "to";
    (((TVMValue*)stack_value)[3].v_handle) = (void*) "bridge";
    (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
    (( long*)stack_shape)[0] = (long)800;
    (( long*)stack_shape)[1] = (long)1;
    (( long*)stack_shape)[2] = (long)1;
    (( long*)stack_shape)[3] = (long)1;
    (( long*)stack_shape)[4] = (long)1;
    (( long*)stack_shape)[5] = (long)1;
    (((TVMArray*)stack_array)[0].data) = pad_temp_warp;
    (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
    (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
    (((TVMArray*)stack_array)[0].ndim) = 3;
    (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
    (( long*)stack_shape)[6] = (long)800;
    (( long*)stack_shape)[7] = (long)1;
    (( long*)stack_shape)[8] = (long)1;
    (( long*)stack_shape)[9] = (long)1;
    (( long*)stack_shape)[10] = (long)1;
    (( long*)stack_shape)[11] = (long)1;
    (((TVMArray*)stack_array)[1].data) = pad_temp_warp_local_conv_buffer;
    (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
    (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
    (((TVMArray*)stack_array)[1].ndim) = 3;
    (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
    (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
    (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
    (((TVMValue*)stack_value)[2].v_handle) = (void*) "to";
    (((TVMValue*)stack_value)[3].v_handle) = (void*) "conv";
    (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
    for (int ax0 = 0; ax0 < 8; ++ax0) {
      (( long*)stack_shape)[0] = (long)800;
      (( long*)stack_shape)[1] = (long)1;
      (( long*)stack_shape)[2] = (long)1;
      (( long*)stack_shape)[3] = (long)1;
      (( long*)stack_shape)[4] = (long)1;
      (( long*)stack_shape)[5] = (long)1;
      (((TVMArray*)stack_array)[0].data) = input1_warp;
      (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
      (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
      (((TVMArray*)stack_array)[0].ndim) = 3;
      (((TVMArray*)stack_array)[0].byte_offset) = ((unsigned long)((((nn_c_c_outer_ff_c_c_outer_fused_yy_c_c_outer_fused_xx_c_c_outer_fused * 8) + ax0) * 800) * 4));
      (( long*)stack_shape)[6] = (long)800;
      (( long*)stack_shape)[7] = (long)1;
      (( long*)stack_shape)[8] = (long)1;
      (( long*)stack_shape)[9] = (long)1;
      (( long*)stack_shape)[10] = (long)1;
      (( long*)stack_shape)[11] = (long)1;
      (((TVMArray*)stack_array)[1].data) = input1_warp_local_conv_buffer;
      (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
      (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
      (((TVMArray*)stack_array)[1].ndim) = 3;
      (((TVMArray*)stack_array)[1].byte_offset) = ((unsigned long)((ax0 * 800) * 4));
      (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
      (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
      (((TVMValue*)stack_value)[2].v_handle) = (void*) "to";
      (((TVMValue*)stack_value)[3].v_handle) = (void*) "conv";
      (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
    }
    (( long*)stack_shape)[0] = (long)800;
    (( long*)stack_shape)[1] = (long)1;
    (( long*)stack_shape)[2] = (long)1;
    (( long*)stack_shape)[3] = (long)1;
    (( long*)stack_shape)[4] = (long)1;
    (( long*)stack_shape)[5] = (long)1;
    (((TVMArray*)stack_array)[0].data) = pad_temp_warp_local_conv_buffer;
    (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
    (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
    (((TVMArray*)stack_array)[0].ndim) = 3;
    (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
    (( long*)stack_shape)[6] = (long)8;
    (( long*)stack_shape)[7] = (long)800;
    (( long*)stack_shape)[8] = (long)1;
    (( long*)stack_shape)[9] = (long)1;
    (( long*)stack_shape)[10] = (long)800;
    (( long*)stack_shape)[11] = (long)1;
    (( long*)stack_shape)[12] = (long)1;
    (( long*)stack_shape)[13] = (long)1;
    (((TVMArray*)stack_array)[1].data) = input1_warp_local_conv_buffer;
    (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
    (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 10);
    (((TVMArray*)stack_array)[1].ndim) = 4;
    (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
    (( long*)stack_shape)[14] = (long)8;
    (( long*)stack_shape)[15] = (long)1;
    (( long*)stack_shape)[16] = (long)1;
    (( long*)stack_shape)[17] = (long)1;
    (( long*)stack_shape)[18] = (long)1;
    (( long*)stack_shape)[19] = (long)1;
    (((TVMArray*)stack_array)[2].data) = compute_warp_local_conv_buffer;
    (((TVMArray*)stack_array)[2].shape) = ((long *)stack_shape + 14);
    (((TVMArray*)stack_array)[2].strides) = ((long *)stack_shape + 17);
    (((TVMArray*)stack_array)[2].ndim) = 3;
    (((TVMArray*)stack_array)[2].byte_offset) = ((unsigned long)((nn_c_c_outer_ff_c_c_outer_fused_yy_c_c_outer_fused_xx_c_c_outer_fused * 8) * 4));
    (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
    (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
    (((TVMValue*)stack_value)[2].v_handle) = (((TVMArray*)stack_array) + 2);
    (((TVMValue*)stack_value)[3].v_int64) = ((long)1);
    (((TVMValue*)stack_value)[4].v_int64) = ((long)8);
    (((TVMValue*)stack_value)[5].v_int64) = ((long)100);
    (((TVMValue*)stack_value)[6].v_int64) = ((long)8);
    (void)TVMFuncCall(conv2d_add,((TVMValue*)stack_value)[0],7-0);
  }
  if (conv_free(input1_warp_local_conv_buffer) != 0) {
    (void)assert(0);
  }
  if (global_free(pad_temp_warp) != 0) {
    (void)assert(0);
  }
  if (conv_free(pad_temp_warp_local_conv_buffer) != 0) {
    (void)assert(0);
  }
  void* compute_warp = global_malloc((unsigned long)3200);
  if (compute_warp == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)800;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = compute_warp_local_conv_buffer;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)800;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = compute_warp;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (void*) "from";
  (((TVMValue*)stack_value)[3].v_handle) = (void*) "conv";
  (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  void* compute = TVMBackendAllocWorkspace(13, dev_id, (unsigned long)3200, 2, 32);
  if (compute == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)800;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = compute_warp;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)800;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = compute;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (void*) "from";
  (((TVMValue*)stack_value)[3].v_handle) = (void*) "bridge";
  (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  void* tensor = TVMBackendAllocWorkspace(13, dev_id, (unsigned long)3200, 2, 32);
  if (tensor == NULL) {
    (void)assert(0);
  }
  for (int ax01 = 0; ax01 < 800; ++ax01) {
    (( float*)tensor)[ax01] = input2[ax01];
  }
  void* tensor1 = TVMBackendAllocWorkspace(13, dev_id, (unsigned long)3200, 2, 32);
  if (tensor1 == NULL) {
    (void)assert(0);
  }
  for (int ax1 = 0; ax1 < 800; ++ax1) {
    (( float*)tensor1)[ax1] = ((( float*)compute)[ax1] + (( float*)tensor)[ax1]);
  }
  for (int ax11 = 0; ax11 < 800; ++ax11) {
    relu_t[ax11] = tanh((( float*)tensor1)[ax11]);
  }
  if (TVMBackendFreeWorkspace(13, dev_id, tensor1) != 0) {
    (void)assert(0);
  }
  if (TVMBackendFreeWorkspace(13, dev_id, tensor) != 0) {
    (void)assert(0);
  }
  if (TVMBackendFreeWorkspace(13, dev_id, compute) != 0) {
    (void)assert(0);
  }
  if (global_free(compute_warp) != 0) {
    (void)assert(0);
  }
  if (conv_free(compute_warp_local_conv_buffer) != 0) {
    (void)assert(0);
  }
  if (global_free(input1_warp) != 0) {
    (void)assert(0);
  }
  if (TVMBackendFreeWorkspace(13, dev_id, pad_temp) != 0) {
    (void)assert(0);
  }
}

extern "C" void fuse_conv2d_relu_6( void* args,  void* arg_type_ids, int num_args) {
  void* stack_value = malloc(sizeof(TVMValue) * 8);;
  void* stack_array = malloc(sizeof(DLTensor) * 3);;
  void* stack_shape = malloc(sizeof(long) * 20);;
  void* arg0 = (((TVMValue*)args)[0].v_handle);
  int arg0_code = (( int*)arg_type_ids)[0];
  void* arg1 = (((TVMValue*)args)[1].v_handle);
  int arg1_code = (( int*)arg_type_ids)[1];
  void* arg2 = (((TVMValue*)args)[2].v_handle);
  int arg2_code = (( int*)arg_type_ids)[2];
  void* arg3 = (((TVMValue*)args)[3].v_handle);
  int arg3_code = (( int*)arg_type_ids)[3];
  float* input0 = (float*)(((TVMArray*)arg0)[0].data);
  long* arg0_shape = (long*)(((TVMArray*)arg0)[0].shape);
  long* arg0_strides = (long*)(((TVMArray*)arg0)[0].strides);
  if (!(arg0_strides == NULL)) {
  }
  int dev_id = (((TVMArray*)arg0)[0].ctx.device_id);
  float* input1 = (float*)(((TVMArray*)arg1)[0].data);
  long* arg1_shape = (long*)(((TVMArray*)arg1)[0].shape);
  long* arg1_strides = (long*)(((TVMArray*)arg1)[0].strides);
  if (!(arg1_strides == NULL)) {
  }
  float* input2 = (float*)(((TVMArray*)arg2)[0].data);
  long* arg2_shape = (long*)(((TVMArray*)arg2)[0].shape);
  long* arg2_strides = (long*)(((TVMArray*)arg2)[0].strides);
  if (!(arg2_strides == NULL)) {
  }
  float* relu_t = (float*)(((TVMArray*)arg3)[0].data);
  long* arg3_shape = (long*)(((TVMArray*)arg3)[0].shape);
  long* arg3_strides = (long*)(((TVMArray*)arg3)[0].strides);
  if (!(arg3_strides == NULL)) {
  }
  void* pad_temp = TVMBackendAllocWorkspace(13, dev_id, (unsigned long)3200, 2, 32);
  if (pad_temp == NULL) {
    (void)assert(0);
  }
  for (int i1 = 0; i1 < 800; ++i1) {
    (( float*)pad_temp)[i1] = input0[i1];
  }
  void* input1_warp = global_malloc((unsigned long)1920000);
  if (input1_warp == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)600;
  (( long*)stack_shape)[1] = (long)800;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)800;
  (( long*)stack_shape)[5] = (long)1;
  (( long*)stack_shape)[6] = (long)1;
  (( long*)stack_shape)[7] = (long)1;
  (((TVMArray*)stack_array)[0].data) = input1;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 4);
  (((TVMArray*)stack_array)[0].ndim) = 4;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[8] = (long)600;
  (( long*)stack_shape)[9] = (long)800;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (( long*)stack_shape)[12] = (long)800;
  (( long*)stack_shape)[13] = (long)1;
  (( long*)stack_shape)[14] = (long)1;
  (( long*)stack_shape)[15] = (long)1;
  (((TVMArray*)stack_array)[1].data) = input1_warp;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 8);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 12);
  (((TVMArray*)stack_array)[1].ndim) = 4;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (void*) "to";
  (((TVMValue*)stack_value)[3].v_handle) = (void*) "bridge";
  (void)TVMFuncCall(dma2d_sync,((TVMValue*)stack_value)[0],4-0);
  void* compute_warp_local_conv_buffer = conv_malloc((unsigned long)2400);
  if (compute_warp_local_conv_buffer == NULL) {
    (void)assert(0);
  }
  void* pad_temp_warp = global_malloc((unsigned long)3200);
  if (pad_temp_warp == NULL) {
    (void)assert(0);
  }
  void* pad_temp_warp_local_conv_buffer = conv_malloc((unsigned long)3200);
  if (pad_temp_warp_local_conv_buffer == NULL) {
    (void)assert(0);
  }
  void* input1_warp_local_conv_buffer = conv_malloc((unsigned long)19200);
  if (input1_warp_local_conv_buffer == NULL) {
    (void)assert(0);
  }
  for (int nn_c_c_outer_ff_c_c_outer_fused_yy_c_c_outer_fused_xx_c_c_outer_fused = 0; nn_c_c_outer_ff_c_c_outer_fused_yy_c_c_outer_fused_xx_c_c_outer_fused < 100; ++nn_c_c_outer_ff_c_c_outer_fused_yy_c_c_outer_fused_xx_c_c_outer_fused) {
    (((TVMValue*)stack_value)[0].v_handle) = compute_warp_local_conv_buffer;
    (((TVMValue*)stack_value)[1].v_int64) = ((long)6);
    (void)TVMFuncCall(conv2d_reset,((TVMValue*)stack_value)[0],2-0);
    (( long*)stack_shape)[0] = (long)800;
    (( long*)stack_shape)[1] = (long)1;
    (( long*)stack_shape)[2] = (long)1;
    (( long*)stack_shape)[3] = (long)1;
    (( long*)stack_shape)[4] = (long)1;
    (( long*)stack_shape)[5] = (long)1;
    (((TVMArray*)stack_array)[0].data) = pad_temp;
    (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
    (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
    (((TVMArray*)stack_array)[0].ndim) = 3;
    (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
    (( long*)stack_shape)[6] = (long)800;
    (( long*)stack_shape)[7] = (long)1;
    (( long*)stack_shape)[8] = (long)1;
    (( long*)stack_shape)[9] = (long)1;
    (( long*)stack_shape)[10] = (long)1;
    (( long*)stack_shape)[11] = (long)1;
    (((TVMArray*)stack_array)[1].data) = pad_temp_warp;
    (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
    (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
    (((TVMArray*)stack_array)[1].ndim) = 3;
    (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
    (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
    (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
    (((TVMValue*)stack_value)[2].v_handle) = (void*) "to";
    (((TVMValue*)stack_value)[3].v_handle) = (void*) "bridge";
    (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
    (( long*)stack_shape)[0] = (long)800;
    (( long*)stack_shape)[1] = (long)1;
    (( long*)stack_shape)[2] = (long)1;
    (( long*)stack_shape)[3] = (long)1;
    (( long*)stack_shape)[4] = (long)1;
    (( long*)stack_shape)[5] = (long)1;
    (((TVMArray*)stack_array)[0].data) = pad_temp_warp;
    (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
    (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
    (((TVMArray*)stack_array)[0].ndim) = 3;
    (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
    (( long*)stack_shape)[6] = (long)800;
    (( long*)stack_shape)[7] = (long)1;
    (( long*)stack_shape)[8] = (long)1;
    (( long*)stack_shape)[9] = (long)1;
    (( long*)stack_shape)[10] = (long)1;
    (( long*)stack_shape)[11] = (long)1;
    (((TVMArray*)stack_array)[1].data) = pad_temp_warp_local_conv_buffer;
    (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
    (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
    (((TVMArray*)stack_array)[1].ndim) = 3;
    (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
    (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
    (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
    (((TVMValue*)stack_value)[2].v_handle) = (void*) "to";
    (((TVMValue*)stack_value)[3].v_handle) = (void*) "conv";
    (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
    for (int ax0 = 0; ax0 < 6; ++ax0) {
      (( long*)stack_shape)[0] = (long)800;
      (( long*)stack_shape)[1] = (long)1;
      (( long*)stack_shape)[2] = (long)1;
      (( long*)stack_shape)[3] = (long)1;
      (( long*)stack_shape)[4] = (long)1;
      (( long*)stack_shape)[5] = (long)1;
      (((TVMArray*)stack_array)[0].data) = input1_warp;
      (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
      (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
      (((TVMArray*)stack_array)[0].ndim) = 3;
      (((TVMArray*)stack_array)[0].byte_offset) = ((unsigned long)((((nn_c_c_outer_ff_c_c_outer_fused_yy_c_c_outer_fused_xx_c_c_outer_fused * 6) + ax0) * 800) * 4));
      (( long*)stack_shape)[6] = (long)800;
      (( long*)stack_shape)[7] = (long)1;
      (( long*)stack_shape)[8] = (long)1;
      (( long*)stack_shape)[9] = (long)1;
      (( long*)stack_shape)[10] = (long)1;
      (( long*)stack_shape)[11] = (long)1;
      (((TVMArray*)stack_array)[1].data) = input1_warp_local_conv_buffer;
      (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
      (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
      (((TVMArray*)stack_array)[1].ndim) = 3;
      (((TVMArray*)stack_array)[1].byte_offset) = ((unsigned long)((ax0 * 800) * 4));
      (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
      (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
      (((TVMValue*)stack_value)[2].v_handle) = (void*) "to";
      (((TVMValue*)stack_value)[3].v_handle) = (void*) "conv";
      (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
    }
    (( long*)stack_shape)[0] = (long)800;
    (( long*)stack_shape)[1] = (long)1;
    (( long*)stack_shape)[2] = (long)1;
    (( long*)stack_shape)[3] = (long)1;
    (( long*)stack_shape)[4] = (long)1;
    (( long*)stack_shape)[5] = (long)1;
    (((TVMArray*)stack_array)[0].data) = pad_temp_warp_local_conv_buffer;
    (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
    (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
    (((TVMArray*)stack_array)[0].ndim) = 3;
    (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
    (( long*)stack_shape)[6] = (long)6;
    (( long*)stack_shape)[7] = (long)800;
    (( long*)stack_shape)[8] = (long)1;
    (( long*)stack_shape)[9] = (long)1;
    (( long*)stack_shape)[10] = (long)800;
    (( long*)stack_shape)[11] = (long)1;
    (( long*)stack_shape)[12] = (long)1;
    (( long*)stack_shape)[13] = (long)1;
    (((TVMArray*)stack_array)[1].data) = input1_warp_local_conv_buffer;
    (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
    (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 10);
    (((TVMArray*)stack_array)[1].ndim) = 4;
    (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
    (( long*)stack_shape)[14] = (long)6;
    (( long*)stack_shape)[15] = (long)1;
    (( long*)stack_shape)[16] = (long)1;
    (( long*)stack_shape)[17] = (long)1;
    (( long*)stack_shape)[18] = (long)1;
    (( long*)stack_shape)[19] = (long)1;
    (((TVMArray*)stack_array)[2].data) = compute_warp_local_conv_buffer;
    (((TVMArray*)stack_array)[2].shape) = ((long *)stack_shape + 14);
    (((TVMArray*)stack_array)[2].strides) = ((long *)stack_shape + 17);
    (((TVMArray*)stack_array)[2].ndim) = 3;
    (((TVMArray*)stack_array)[2].byte_offset) = ((unsigned long)((nn_c_c_outer_ff_c_c_outer_fused_yy_c_c_outer_fused_xx_c_c_outer_fused * 6) * 4));
    (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
    (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
    (((TVMValue*)stack_value)[2].v_handle) = (((TVMArray*)stack_array) + 2);
    (((TVMValue*)stack_value)[3].v_int64) = ((long)1);
    (((TVMValue*)stack_value)[4].v_int64) = ((long)8);
    (((TVMValue*)stack_value)[5].v_int64) = ((long)100);
    (((TVMValue*)stack_value)[6].v_int64) = ((long)6);
    (void)TVMFuncCall(conv2d_add,((TVMValue*)stack_value)[0],7-0);
  }
  if (conv_free(input1_warp_local_conv_buffer) != 0) {
    (void)assert(0);
  }
  if (conv_free(pad_temp_warp_local_conv_buffer) != 0) {
    (void)assert(0);
  }
  if (global_free(pad_temp_warp) != 0) {
    (void)assert(0);
  }
  void* compute_warp = global_malloc((unsigned long)2400);
  if (compute_warp == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)600;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = compute_warp_local_conv_buffer;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)600;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = compute_warp;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (void*) "from";
  (((TVMValue*)stack_value)[3].v_handle) = (void*) "conv";
  (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  void* compute = TVMBackendAllocWorkspace(13, dev_id, (unsigned long)2400, 2, 32);
  if (compute == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)600;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = compute_warp;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)600;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = compute;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (void*) "from";
  (((TVMValue*)stack_value)[3].v_handle) = (void*) "bridge";
  (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  void* tensor = TVMBackendAllocWorkspace(13, dev_id, (unsigned long)2400, 2, 32);
  if (tensor == NULL) {
    (void)assert(0);
  }
  for (int ax01 = 0; ax01 < 600; ++ax01) {
    (( float*)tensor)[ax01] = input2[ax01];
  }
  void* tensor1 = TVMBackendAllocWorkspace(13, dev_id, (unsigned long)2400, 2, 32);
  if (tensor1 == NULL) {
    (void)assert(0);
  }
  for (int ax1 = 0; ax1 < 600; ++ax1) {
    (( float*)tensor1)[ax1] = ((( float*)compute)[ax1] + (( float*)tensor)[ax1]);
  }
  for (int ax11 = 0; ax11 < 600; ++ax11) {
    relu_t[ax11] = tanh((( float*)tensor1)[ax11]);
  }
  if (TVMBackendFreeWorkspace(13, dev_id, tensor1) != 0) {
    (void)assert(0);
  }
  if (TVMBackendFreeWorkspace(13, dev_id, tensor) != 0) {
    (void)assert(0);
  }
  if (TVMBackendFreeWorkspace(13, dev_id, compute) != 0) {
    (void)assert(0);
  }
  if (global_free(compute_warp) != 0) {
    (void)assert(0);
  }
  if (conv_free(compute_warp_local_conv_buffer) != 0) {
    (void)assert(0);
  }
  if (global_free(input1_warp) != 0) {
    (void)assert(0);
  }
  if (TVMBackendFreeWorkspace(13, dev_id, pad_temp) != 0) {
    (void)assert(0);
  }
}

extern "C" void fuse_conv2d_relu_7( void* args,  void* arg_type_ids, int num_args) {
  void* stack_value = malloc(sizeof(TVMValue) * 8);;
  void* stack_array = malloc(sizeof(DLTensor) * 3);;
  void* stack_shape = malloc(sizeof(long) * 20);;
  void* arg0 = (((TVMValue*)args)[0].v_handle);
  int arg0_code = (( int*)arg_type_ids)[0];
  void* arg1 = (((TVMValue*)args)[1].v_handle);
  int arg1_code = (( int*)arg_type_ids)[1];
  void* arg2 = (((TVMValue*)args)[2].v_handle);
  int arg2_code = (( int*)arg_type_ids)[2];
  void* arg3 = (((TVMValue*)args)[3].v_handle);
  int arg3_code = (( int*)arg_type_ids)[3];
  float* input0 = (float*)(((TVMArray*)arg0)[0].data);
  long* arg0_shape = (long*)(((TVMArray*)arg0)[0].shape);
  long* arg0_strides = (long*)(((TVMArray*)arg0)[0].strides);
  if (!(arg0_strides == NULL)) {
  }
  int dev_id = (((TVMArray*)arg0)[0].ctx.device_id);
  float* input1 = (float*)(((TVMArray*)arg1)[0].data);
  long* arg1_shape = (long*)(((TVMArray*)arg1)[0].shape);
  long* arg1_strides = (long*)(((TVMArray*)arg1)[0].strides);
  if (!(arg1_strides == NULL)) {
  }
  float* input2 = (float*)(((TVMArray*)arg2)[0].data);
  long* arg2_shape = (long*)(((TVMArray*)arg2)[0].shape);
  long* arg2_strides = (long*)(((TVMArray*)arg2)[0].strides);
  if (!(arg2_strides == NULL)) {
  }
  float* relu_t = (float*)(((TVMArray*)arg3)[0].data);
  long* arg3_shape = (long*)(((TVMArray*)arg3)[0].shape);
  long* arg3_strides = (long*)(((TVMArray*)arg3)[0].strides);
  if (!(arg3_strides == NULL)) {
  }
  void* pad_temp = TVMBackendAllocWorkspace(13, dev_id, (unsigned long)2400, 2, 32);
  if (pad_temp == NULL) {
    (void)assert(0);
  }
  for (int i1 = 0; i1 < 600; ++i1) {
    (( float*)pad_temp)[i1] = input0[i1];
  }
  void* input1_warp = global_malloc((unsigned long)16800);
  if (input1_warp == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)7;
  (( long*)stack_shape)[1] = (long)600;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)600;
  (( long*)stack_shape)[5] = (long)1;
  (( long*)stack_shape)[6] = (long)1;
  (( long*)stack_shape)[7] = (long)1;
  (((TVMArray*)stack_array)[0].data) = input1;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 4);
  (((TVMArray*)stack_array)[0].ndim) = 4;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[8] = (long)7;
  (( long*)stack_shape)[9] = (long)600;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (( long*)stack_shape)[12] = (long)600;
  (( long*)stack_shape)[13] = (long)1;
  (( long*)stack_shape)[14] = (long)1;
  (( long*)stack_shape)[15] = (long)1;
  (((TVMArray*)stack_array)[1].data) = input1_warp;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 8);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 12);
  (((TVMArray*)stack_array)[1].ndim) = 4;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (void*) "to";
  (((TVMValue*)stack_value)[3].v_handle) = (void*) "bridge";
  (void)TVMFuncCall(dma2d_sync,((TVMValue*)stack_value)[0],4-0);
  void* compute_warp_local_conv_buffer = conv_malloc((unsigned long)28);
  if (compute_warp_local_conv_buffer == NULL) {
    (void)assert(0);
  }
  (((TVMValue*)stack_value)[0].v_handle) = compute_warp_local_conv_buffer;
  (((TVMValue*)stack_value)[1].v_int64) = ((long)7);
  (void)TVMFuncCall(conv2d_reset,((TVMValue*)stack_value)[0],2-0);
  void* pad_temp_warp = global_malloc((unsigned long)2400);
  if (pad_temp_warp == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)600;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = pad_temp;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)600;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = pad_temp_warp;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (void*) "to";
  (((TVMValue*)stack_value)[3].v_handle) = (void*) "bridge";
  (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  void* pad_temp_warp_local_conv_buffer = conv_malloc((unsigned long)2400);
  if (pad_temp_warp_local_conv_buffer == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)600;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = pad_temp_warp;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)600;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = pad_temp_warp_local_conv_buffer;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (void*) "to";
  (((TVMValue*)stack_value)[3].v_handle) = (void*) "conv";
  (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  void* input1_warp_local_conv_buffer = conv_malloc((unsigned long)16800);
  if (input1_warp_local_conv_buffer == NULL) {
    (void)assert(0);
  }
  for (int ax0 = 0; ax0 < 7; ++ax0) {
    (( long*)stack_shape)[0] = (long)600;
    (( long*)stack_shape)[1] = (long)1;
    (( long*)stack_shape)[2] = (long)1;
    (( long*)stack_shape)[3] = (long)1;
    (( long*)stack_shape)[4] = (long)1;
    (( long*)stack_shape)[5] = (long)1;
    (((TVMArray*)stack_array)[0].data) = input1_warp;
    (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
    (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
    (((TVMArray*)stack_array)[0].ndim) = 3;
    (((TVMArray*)stack_array)[0].byte_offset) = ((unsigned long)((ax0 * 600) * 4));
    (( long*)stack_shape)[6] = (long)600;
    (( long*)stack_shape)[7] = (long)1;
    (( long*)stack_shape)[8] = (long)1;
    (( long*)stack_shape)[9] = (long)1;
    (( long*)stack_shape)[10] = (long)1;
    (( long*)stack_shape)[11] = (long)1;
    (((TVMArray*)stack_array)[1].data) = input1_warp_local_conv_buffer;
    (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
    (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
    (((TVMArray*)stack_array)[1].ndim) = 3;
    (((TVMArray*)stack_array)[1].byte_offset) = ((unsigned long)((ax0 * 600) * 4));
    (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
    (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
    (((TVMValue*)stack_value)[2].v_handle) = (void*) "to";
    (((TVMValue*)stack_value)[3].v_handle) = (void*) "conv";
    (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  }
  (( long*)stack_shape)[0] = (long)600;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = pad_temp_warp_local_conv_buffer;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)7;
  (( long*)stack_shape)[7] = (long)600;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)600;
  (( long*)stack_shape)[11] = (long)1;
  (( long*)stack_shape)[12] = (long)1;
  (( long*)stack_shape)[13] = (long)1;
  (((TVMArray*)stack_array)[1].data) = input1_warp_local_conv_buffer;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 10);
  (((TVMArray*)stack_array)[1].ndim) = 4;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[14] = (long)7;
  (( long*)stack_shape)[15] = (long)1;
  (( long*)stack_shape)[16] = (long)1;
  (( long*)stack_shape)[17] = (long)1;
  (( long*)stack_shape)[18] = (long)1;
  (( long*)stack_shape)[19] = (long)1;
  (((TVMArray*)stack_array)[2].data) = compute_warp_local_conv_buffer;
  (((TVMArray*)stack_array)[2].shape) = ((long *)stack_shape + 14);
  (((TVMArray*)stack_array)[2].strides) = ((long *)stack_shape + 17);
  (((TVMArray*)stack_array)[2].ndim) = 3;
  (((TVMArray*)stack_array)[2].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (((TVMArray*)stack_array) + 2);
  (((TVMValue*)stack_value)[3].v_int64) = ((long)1);
  (((TVMValue*)stack_value)[4].v_int64) = ((long)12);
  (((TVMValue*)stack_value)[5].v_int64) = ((long)50);
  (((TVMValue*)stack_value)[6].v_int64) = ((long)7);
  (void)TVMFuncCall(conv2d_add,((TVMValue*)stack_value)[0],7-0);
  if (conv_free(input1_warp_local_conv_buffer) != 0) {
    (void)assert(0);
  }
  if (conv_free(pad_temp_warp_local_conv_buffer) != 0) {
    (void)assert(0);
  }
  if (global_free(pad_temp_warp) != 0) {
    (void)assert(0);
  }
  void* compute_warp = global_malloc((unsigned long)28);
  if (compute_warp == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)7;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = compute_warp_local_conv_buffer;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)7;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = compute_warp;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (void*) "from";
  (((TVMValue*)stack_value)[3].v_handle) = (void*) "conv";
  (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  void* compute = TVMBackendAllocWorkspace(13, dev_id, (unsigned long)28, 2, 32);
  if (compute == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)7;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = compute_warp;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)7;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = compute;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (void*) "from";
  (((TVMValue*)stack_value)[3].v_handle) = (void*) "bridge";
  (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  void* tensor = TVMBackendAllocWorkspace(13, dev_id, (unsigned long)28, 2, 32);
  if (tensor == NULL) {
    (void)assert(0);
  }
  for (int ax01 = 0; ax01 < 7; ++ax01) {
    (( float*)tensor)[ax01] = input2[ax01];
  }
  void* tensor1 = TVMBackendAllocWorkspace(13, dev_id, (unsigned long)28, 2, 32);
  if (tensor1 == NULL) {
    (void)assert(0);
  }
  for (int ax1 = 0; ax1 < 7; ++ax1) {
    (( float*)tensor1)[ax1] = ((( float*)compute)[ax1] + (( float*)tensor)[ax1]);
  }
  for (int ax11 = 0; ax11 < 7; ++ax11) {
    relu_t[ax11] = tanh((( float*)tensor1)[ax11]);
  }
  if (TVMBackendFreeWorkspace(13, dev_id, tensor1) != 0) {
    (void)assert(0);
  }
  if (TVMBackendFreeWorkspace(13, dev_id, tensor) != 0) {
    (void)assert(0);
  }
  if (TVMBackendFreeWorkspace(13, dev_id, compute) != 0) {
    (void)assert(0);
  }
  if (global_free(compute_warp) != 0) {
    (void)assert(0);
  }
  if (conv_free(compute_warp_local_conv_buffer) != 0) {
    (void)assert(0);
  }
  if (global_free(input1_warp) != 0) {
    (void)assert(0);
  }
  if (TVMBackendFreeWorkspace(13, dev_id, pad_temp) != 0) {
    (void)assert(0);
  }
}

