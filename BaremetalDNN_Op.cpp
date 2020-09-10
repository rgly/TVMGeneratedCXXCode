#include <cmath>
#include "runtime.h"
using namespace std;
extern "C" void fuse_conv2d_relu_3( void* args,  void* arg_type_ids, int num_args) {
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
  void* pad_temp = TVMBackendAllocWorkspace(13, dev_id, (unsigned long)52, 2, 32);
  if (pad_temp == NULL) {
    (void)assert(0);
  }
  for (int i1 = 0; i1 < 13; ++i1) {
    (( float*)pad_temp)[i1] = input0[i1];
  }
  void* input1_warp = global_malloc((unsigned long)3328);
  if (input1_warp == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)64;
  (( long*)stack_shape)[1] = (long)13;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)13;
  (( long*)stack_shape)[5] = (long)1;
  (( long*)stack_shape)[6] = (long)1;
  (( long*)stack_shape)[7] = (long)1;
  (((TVMArray*)stack_array)[0].data) = input1;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 4);
  (((TVMArray*)stack_array)[0].ndim) = 4;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[8] = (long)64;
  (( long*)stack_shape)[9] = (long)13;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (( long*)stack_shape)[12] = (long)13;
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
  void* compute_warp_local_conv_buffer = conv_malloc((unsigned long)256);
  if (compute_warp_local_conv_buffer == NULL) {
    (void)assert(0);
  }
  (((TVMValue*)stack_value)[0].v_handle) = compute_warp_local_conv_buffer;
  (((TVMValue*)stack_value)[1].v_int64) = ((long)64);
  (void)TVMFuncCall(conv2d_reset,((TVMValue*)stack_value)[0],2-0);
  void* pad_temp_warp = global_malloc((unsigned long)52);
  if (pad_temp_warp == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)13;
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
  (( long*)stack_shape)[6] = (long)13;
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
  dma_wait();
  void* pad_temp_warp_local_conv_buffer = conv_malloc((unsigned long)52);
  if (pad_temp_warp_local_conv_buffer == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)13;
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
  (( long*)stack_shape)[6] = (long)13;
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
  dma_wait();
  void* input1_warp_local_conv_buffer = conv_malloc((unsigned long)3328);
  if (input1_warp_local_conv_buffer == NULL) {
    (void)assert(0);
  }
  for (int iter = 0; iter < 65; ++iter) {
  if (iter < 64) {
    auto ax0 = iter;
    (( long*)stack_shape)[0] = (long)13;
    (( long*)stack_shape)[1] = (long)1;
    (( long*)stack_shape)[2] = (long)1;
    (( long*)stack_shape)[3] = (long)1;
    (( long*)stack_shape)[4] = (long)1;
    (( long*)stack_shape)[5] = (long)1;
    (((TVMArray*)stack_array)[0].data) = input1_warp;
    (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
    (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
    (((TVMArray*)stack_array)[0].ndim) = 3;
    (((TVMArray*)stack_array)[0].byte_offset) = ((unsigned long)((ax0 * 13) * 4));
    (( long*)stack_shape)[6] = (long)13;
    (( long*)stack_shape)[7] = (long)1;
    (( long*)stack_shape)[8] = (long)1;
    (( long*)stack_shape)[9] = (long)1;
    (( long*)stack_shape)[10] = (long)1;
    (( long*)stack_shape)[11] = (long)1;
    (((TVMArray*)stack_array)[1].data) = input1_warp_local_conv_buffer;
    (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
    (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
    (((TVMArray*)stack_array)[1].ndim) = 3;
    (((TVMArray*)stack_array)[1].byte_offset) = ((unsigned long)((ax0 * 13) * 4));
    (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
    (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
    (((TVMValue*)stack_value)[2].v_handle) = (void*) "to";
    (((TVMValue*)stack_value)[3].v_handle) = (void*) "conv";
    (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  }

  if (iter>0) {
  auto ax0 = iter-1;
  (( long*)stack_shape)[0] = (long)13;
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
  (( long*)stack_shape)[6] = (long)1;
  (( long*)stack_shape)[7] = (long)13;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)13;
  (( long*)stack_shape)[11] = (long)1;
  (( long*)stack_shape)[12] = (long)1;
  (( long*)stack_shape)[13] = (long)1;
  (((TVMArray*)stack_array)[1].data) = input1_warp_local_conv_buffer;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 10);
  (((TVMArray*)stack_array)[1].ndim) = 4;
  (((TVMArray*)stack_array)[1].byte_offset) = ((unsigned long)((ax0 * 13) * 4));
  (( long*)stack_shape)[14] = (long)1;
  (( long*)stack_shape)[15] = (long)1;
  (( long*)stack_shape)[16] = (long)1;
  (( long*)stack_shape)[17] = (long)1;
  (( long*)stack_shape)[18] = (long)1;
  (( long*)stack_shape)[19] = (long)1;
  (((TVMArray*)stack_array)[2].data) = compute_warp_local_conv_buffer;
  (((TVMArray*)stack_array)[2].shape) = ((long *)stack_shape + 14);
  (((TVMArray*)stack_array)[2].strides) = ((long *)stack_shape + 17);
  (((TVMArray*)stack_array)[2].ndim) = 3;
  (((TVMArray*)stack_array)[2].byte_offset) = (unsigned long) ((ax0 * 1) * 4);
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (((TVMArray*)stack_array) + 2);
  (((TVMValue*)stack_value)[3].v_int64) = ((long)1);
  (((TVMValue*)stack_value)[4].v_int64) = ((long)1);
  (((TVMValue*)stack_value)[5].v_int64) = ((long)13);
  (((TVMValue*)stack_value)[6].v_int64) = ((long)1);
  (void)TVMFuncCall(conv2d_add,((TVMValue*)stack_value)[0],7-0);
  }
  if (iter < 64) {
    dma_wait();
  }
  if (iter > 0) {
    conv_wait();
  }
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
  void* compute_warp = global_malloc((unsigned long)256);
  if (compute_warp == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)64;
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
  (( long*)stack_shape)[6] = (long)64;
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
  dma_wait();
  void* compute = TVMBackendAllocWorkspace(13, dev_id, (unsigned long)256, 2, 32);
  if (compute == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)64;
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
  (( long*)stack_shape)[6] = (long)64;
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
  dma_wait();
  void* compute_warp1 = global_malloc((unsigned long)256);
  if (compute_warp1 == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)64;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = compute;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)64;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = compute_warp1;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (void*) "to";
  (((TVMValue*)stack_value)[3].v_handle) = (void*) "bridge";
  (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  dma_wait();
  void* compute_warp_local_norm_buffer = norm_malloc((unsigned long)256);
  if (compute_warp_local_norm_buffer == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)64;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = compute_warp1;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)64;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = compute_warp_local_norm_buffer;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (void*) "to";
  (((TVMValue*)stack_value)[3].v_handle) = (void*) "norm";
  (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  dma_wait();
  void* tensor = TVMBackendAllocWorkspace(13, dev_id, (unsigned long)256, 2, 32);
  if (tensor == NULL) {
    (void)assert(0);
  }
  for (int ax01 = 0; ax01 < 64; ++ax01) {
    (( float*)tensor)[ax01] = input2[ax01];
  }
  void* tensor_warp = global_malloc((unsigned long)256);
  if (tensor_warp == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)64;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = tensor;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)64;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = tensor_warp;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (void*) "to";
  (((TVMValue*)stack_value)[3].v_handle) = (void*) "bridge";
  (void)TVMFuncCall(dma2d_sync,((TVMValue*)stack_value)[0],4-0);
  void* tensor_warp_local_norm_buffer = norm_malloc((unsigned long)256);
  if (tensor_warp_local_norm_buffer == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)64;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = tensor_warp;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)64;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = tensor_warp_local_norm_buffer;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (void*) "to";
  (((TVMValue*)stack_value)[3].v_handle) = (void*) "norm";
  (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  dma_wait();
  void* tensor_warp_local_norm_buffer1 = norm_malloc((unsigned long)256);
  if (tensor_warp_local_norm_buffer1 == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)64;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = compute_warp_local_norm_buffer;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)64;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = tensor_warp_local_norm_buffer;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[12] = (long)64;
  (( long*)stack_shape)[13] = (long)1;
  (( long*)stack_shape)[14] = (long)1;
  (( long*)stack_shape)[15] = (long)1;
  (( long*)stack_shape)[16] = (long)1;
  (( long*)stack_shape)[17] = (long)1;
  (((TVMArray*)stack_array)[2].data) = tensor_warp_local_norm_buffer1;
  (((TVMArray*)stack_array)[2].shape) = ((long *)stack_shape + 12);
  (((TVMArray*)stack_array)[2].strides) = ((long *)stack_shape + 15);
  (((TVMArray*)stack_array)[2].ndim) = 3;
  (((TVMArray*)stack_array)[2].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (((TVMArray*)stack_array) + 2);
  (void)TVMFuncCall(add2d,((TVMValue*)stack_value)[0],3-0);
  add_wait();
  void* tensor_warp1 = global_malloc((unsigned long)256);
  if (tensor_warp1 == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)64;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = tensor_warp_local_norm_buffer1;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)64;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = tensor_warp1;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (void*) "from";
  (((TVMValue*)stack_value)[3].v_handle) = (void*) "norm";
  (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  dma_wait();
  void* tensor1 = TVMBackendAllocWorkspace(13, dev_id, (unsigned long)256, 2, 32);
  if (tensor1 == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)64;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = tensor_warp1;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)64;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = tensor1;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (void*) "from";
  (((TVMValue*)stack_value)[3].v_handle) = (void*) "bridge";
  (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  dma_wait();
  void* tensor_warp2 = global_malloc((unsigned long)256);
  if (tensor_warp2 == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)64;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = tensor1;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)64;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = tensor_warp2;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (void*) "to";
  (((TVMValue*)stack_value)[3].v_handle) = (void*) "bridge";
  (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  dma_wait();
  void* tensor_warp_local_relu_buffer = relu_malloc((unsigned long)256);
  if (tensor_warp_local_relu_buffer == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)64;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = tensor_warp2;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)64;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = tensor_warp_local_relu_buffer;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (void*) "to";
  (((TVMValue*)stack_value)[3].v_handle) = (void*) "relu";
  (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  dma_wait();
  void* relu_t_warp_local_relu_buffer = relu_malloc((unsigned long)256);
  if (relu_t_warp_local_relu_buffer == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)64;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = tensor_warp_local_relu_buffer;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)64;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = relu_t_warp_local_relu_buffer;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (void)TVMFuncCall(relu2d,((TVMValue*)stack_value)[0],2-0);
  relu_wait();
  void* relu_t_warp = global_malloc((unsigned long)256);
  if (relu_t_warp == NULL) {
    (void)assert(0);
  }
  for (int ax1_c = 0; ax1_c < 64; ++ax1_c) {
    (( long*)stack_shape)[0] = (long)1;
    (( long*)stack_shape)[1] = (long)1;
    (( long*)stack_shape)[2] = (long)1;
    (( long*)stack_shape)[3] = (long)1;
    (((TVMArray*)stack_array)[0].data) = relu_t_warp_local_relu_buffer;
    (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
    (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 2);
    (((TVMArray*)stack_array)[0].ndim) = 2;
    (((TVMArray*)stack_array)[0].byte_offset) = ((unsigned long)(ax1_c * 4));
    (( long*)stack_shape)[4] = (long)1;
    (( long*)stack_shape)[5] = (long)1;
    (( long*)stack_shape)[6] = (long)1;
    (( long*)stack_shape)[7] = (long)1;
    (((TVMArray*)stack_array)[1].data) = relu_t_warp;
    (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 4);
    (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 6);
    (((TVMArray*)stack_array)[1].ndim) = 2;
    (((TVMArray*)stack_array)[1].byte_offset) = ((unsigned long)(ax1_c * 4));
    (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
    (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
    (((TVMValue*)stack_value)[2].v_handle) = (void*) "from";
    (((TVMValue*)stack_value)[3].v_handle) = (void*) "relu";
    (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  dma_wait();
  }
  for (int ax1_inner = 0; ax1_inner < 64; ++ax1_inner) {
    (( long*)stack_shape)[0] = (long)1;
    (( long*)stack_shape)[1] = (long)1;
    (( long*)stack_shape)[2] = (long)1;
    (( long*)stack_shape)[3] = (long)1;
    (((TVMArray*)stack_array)[0].data) = relu_t_warp;
    (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
    (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 2);
    (((TVMArray*)stack_array)[0].ndim) = 2;
    (((TVMArray*)stack_array)[0].byte_offset) = ((unsigned long)(ax1_inner * 4));
    (( long*)stack_shape)[4] = (long)1;
    (( long*)stack_shape)[5] = (long)1;
    (( long*)stack_shape)[6] = (long)1;
    (( long*)stack_shape)[7] = (long)1;
    (((TVMArray*)stack_array)[1].data) = relu_t;
    (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 4);
    (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 6);
    (((TVMArray*)stack_array)[1].ndim) = 2;
    (((TVMArray*)stack_array)[1].byte_offset) = ((unsigned long)(ax1_inner * 4));
    (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
    (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
    (((TVMValue*)stack_value)[2].v_handle) = (void*) "from";
    (((TVMValue*)stack_value)[3].v_handle) = (void*) "bridge";
    (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  dma_wait();
  }
  if (global_free(relu_t_warp) != 0) {
    (void)assert(0);
  }
  if (relu_free(relu_t_warp_local_relu_buffer) != 0) {
    (void)assert(0);
  }
  if (relu_free(tensor_warp_local_relu_buffer) != 0) {
    (void)assert(0);
  }
  if (global_free(tensor_warp2) != 0) {
    (void)assert(0);
  }
  if (TVMBackendFreeWorkspace(13, dev_id, tensor1) != 0) {
    (void)assert(0);
  }
  if (global_free(tensor_warp1) != 0) {
    (void)assert(0);
  }
  if (norm_free(tensor_warp_local_norm_buffer1) != 0) {
    (void)assert(0);
  }
  if (norm_free(tensor_warp_local_norm_buffer) != 0) {
    (void)assert(0);
  }
  if (global_free(tensor_warp) != 0) {
    (void)assert(0);
  }
  if (TVMBackendFreeWorkspace(13, dev_id, tensor) != 0) {
    (void)assert(0);
  }
  if (norm_free(compute_warp_local_norm_buffer) != 0) {
    (void)assert(0);
  }
  if (global_free(compute_warp1) != 0) {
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
  void* pad_temp = TVMBackendAllocWorkspace(13, dev_id, (unsigned long)256, 2, 32);
  if (pad_temp == NULL) {
    (void)assert(0);
  }
  for (int i1 = 0; i1 < 64; ++i1) {
    (( float*)pad_temp)[i1] = input0[i1];
  }
  void* input1_warp = global_malloc((unsigned long)8192);
  if (input1_warp == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)32;
  (( long*)stack_shape)[1] = (long)64;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)64;
  (( long*)stack_shape)[5] = (long)1;
  (( long*)stack_shape)[6] = (long)1;
  (( long*)stack_shape)[7] = (long)1;
  (((TVMArray*)stack_array)[0].data) = input1;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 4);
  (((TVMArray*)stack_array)[0].ndim) = 4;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[8] = (long)32;
  (( long*)stack_shape)[9] = (long)64;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (( long*)stack_shape)[12] = (long)64;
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
  void* compute_warp_local_conv_buffer = conv_malloc((unsigned long)128);
  if (compute_warp_local_conv_buffer == NULL) {
    (void)assert(0);
  }
  (((TVMValue*)stack_value)[0].v_handle) = compute_warp_local_conv_buffer;
  (((TVMValue*)stack_value)[1].v_int64) = ((long)32);
  (void)TVMFuncCall(conv2d_reset,((TVMValue*)stack_value)[0],2-0);
  void* pad_temp_warp = global_malloc((unsigned long)256);
  if (pad_temp_warp == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)64;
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
  (( long*)stack_shape)[6] = (long)64;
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
  dma_wait();
  void* pad_temp_warp_local_conv_buffer = conv_malloc((unsigned long)256);
  if (pad_temp_warp_local_conv_buffer == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)64;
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
  (( long*)stack_shape)[6] = (long)64;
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
  dma_wait();
  void* input1_warp_local_conv_buffer = conv_malloc((unsigned long)8192);
  if (input1_warp_local_conv_buffer == NULL) {
    (void)assert(0);
  }
  for (int iter = 0; iter < 33; ++iter) {
  if (iter < 32) {
    auto ax0 = iter;
    (( long*)stack_shape)[0] = (long)64;
    (( long*)stack_shape)[1] = (long)1;
    (( long*)stack_shape)[2] = (long)1;
    (( long*)stack_shape)[3] = (long)1;
    (( long*)stack_shape)[4] = (long)1;
    (( long*)stack_shape)[5] = (long)1;
    (((TVMArray*)stack_array)[0].data) = input1_warp;
    (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
    (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
    (((TVMArray*)stack_array)[0].ndim) = 3;
    (((TVMArray*)stack_array)[0].byte_offset) = ((unsigned long)((ax0 * 64) * 4));
    (( long*)stack_shape)[6] = (long)64;
    (( long*)stack_shape)[7] = (long)1;
    (( long*)stack_shape)[8] = (long)1;
    (( long*)stack_shape)[9] = (long)1;
    (( long*)stack_shape)[10] = (long)1;
    (( long*)stack_shape)[11] = (long)1;
    (((TVMArray*)stack_array)[1].data) = input1_warp_local_conv_buffer;
    (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
    (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
    (((TVMArray*)stack_array)[1].ndim) = 3;
    (((TVMArray*)stack_array)[1].byte_offset) = ((unsigned long)((ax0 * 64) * 4));
    (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
    (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
    (((TVMValue*)stack_value)[2].v_handle) = (void*) "to";
    (((TVMValue*)stack_value)[3].v_handle) = (void*) "conv";
    (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  }

  if (iter > 0) {
  auto ax0 = iter -1;
  (( long*)stack_shape)[0] = (long)64;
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
  (( long*)stack_shape)[6] = (long)1;
  (( long*)stack_shape)[7] = (long)64;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)64;
  (( long*)stack_shape)[11] = (long)1;
  (( long*)stack_shape)[12] = (long)1;
  (( long*)stack_shape)[13] = (long)1;
  (((TVMArray*)stack_array)[1].data) = input1_warp_local_conv_buffer;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 10);
  (((TVMArray*)stack_array)[1].ndim) = 4;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long) ((ax0 * 64) * 4);
  (( long*)stack_shape)[14] = (long)1;
  (( long*)stack_shape)[15] = (long)1;
  (( long*)stack_shape)[16] = (long)1;
  (( long*)stack_shape)[17] = (long)1;
  (( long*)stack_shape)[18] = (long)1;
  (( long*)stack_shape)[19] = (long)1;
  (((TVMArray*)stack_array)[2].data) = compute_warp_local_conv_buffer;
  (((TVMArray*)stack_array)[2].shape) = ((long *)stack_shape + 14);
  (((TVMArray*)stack_array)[2].strides) = ((long *)stack_shape + 17);
  (((TVMArray*)stack_array)[2].ndim) = 3;
  (((TVMArray*)stack_array)[2].byte_offset) = (unsigned long) ((ax0 * 1) * 4);
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (((TVMArray*)stack_array) + 2);
  (((TVMValue*)stack_value)[3].v_int64) = ((long)1);
  (((TVMValue*)stack_value)[4].v_int64) = ((long)8);
  (((TVMValue*)stack_value)[5].v_int64) = ((long)8);
  (((TVMValue*)stack_value)[6].v_int64) = ((long)1);
  (void)TVMFuncCall(conv2d_add,((TVMValue*)stack_value)[0],7-0);
  }
  if (iter < 32) {
    dma_wait();
  }
  if (iter > 0) {
    conv_wait();
  }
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
  void* compute_warp = global_malloc((unsigned long)128);
  if (compute_warp == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)32;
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
  (( long*)stack_shape)[6] = (long)32;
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
  dma_wait();
  void* compute = TVMBackendAllocWorkspace(13, dev_id, (unsigned long)128, 2, 32);
  if (compute == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)32;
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
  (( long*)stack_shape)[6] = (long)32;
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
  dma_wait();
  void* compute_warp1 = global_malloc((unsigned long)128);
  if (compute_warp1 == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)32;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = compute;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)32;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = compute_warp1;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (void*) "to";
  (((TVMValue*)stack_value)[3].v_handle) = (void*) "bridge";
  (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  dma_wait();
  void* compute_warp_local_norm_buffer = norm_malloc((unsigned long)128);
  if (compute_warp_local_norm_buffer == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)32;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = compute_warp1;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)32;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = compute_warp_local_norm_buffer;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (void*) "to";
  (((TVMValue*)stack_value)[3].v_handle) = (void*) "norm";
  (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  dma_wait();
  void* tensor = TVMBackendAllocWorkspace(13, dev_id, (unsigned long)128, 2, 32);
  if (tensor == NULL) {
    (void)assert(0);
  }
  for (int ax01 = 0; ax01 < 32; ++ax01) {
    (( float*)tensor)[ax01] = input2[ax01];
  }
  void* tensor_warp = global_malloc((unsigned long)128);
  if (tensor_warp == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)32;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = tensor;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)32;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = tensor_warp;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (void*) "to";
  (((TVMValue*)stack_value)[3].v_handle) = (void*) "bridge";
  (void)TVMFuncCall(dma2d_sync,((TVMValue*)stack_value)[0],4-0);
  void* tensor_warp_local_norm_buffer = norm_malloc((unsigned long)128);
  if (tensor_warp_local_norm_buffer == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)32;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = tensor_warp;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)32;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = tensor_warp_local_norm_buffer;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (void*) "to";
  (((TVMValue*)stack_value)[3].v_handle) = (void*) "norm";
  (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  dma_wait();
  void* tensor_warp_local_norm_buffer1 = norm_malloc((unsigned long)128);
  if (tensor_warp_local_norm_buffer1 == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)32;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = compute_warp_local_norm_buffer;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)32;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = tensor_warp_local_norm_buffer;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[12] = (long)32;
  (( long*)stack_shape)[13] = (long)1;
  (( long*)stack_shape)[14] = (long)1;
  (( long*)stack_shape)[15] = (long)1;
  (( long*)stack_shape)[16] = (long)1;
  (( long*)stack_shape)[17] = (long)1;
  (((TVMArray*)stack_array)[2].data) = tensor_warp_local_norm_buffer1;
  (((TVMArray*)stack_array)[2].shape) = ((long *)stack_shape + 12);
  (((TVMArray*)stack_array)[2].strides) = ((long *)stack_shape + 15);
  (((TVMArray*)stack_array)[2].ndim) = 3;
  (((TVMArray*)stack_array)[2].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (((TVMArray*)stack_array) + 2);
  (void)TVMFuncCall(add2d,((TVMValue*)stack_value)[0],3-0);
  add_wait();
  void* tensor_warp1 = global_malloc((unsigned long)128);
  if (tensor_warp1 == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)32;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = tensor_warp_local_norm_buffer1;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)32;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = tensor_warp1;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (void*) "from";
  (((TVMValue*)stack_value)[3].v_handle) = (void*) "norm";
  (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  dma_wait();
  void* tensor1 = TVMBackendAllocWorkspace(13, dev_id, (unsigned long)128, 2, 32);
  if (tensor1 == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)32;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = tensor_warp1;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)32;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = tensor1;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (void*) "from";
  (((TVMValue*)stack_value)[3].v_handle) = (void*) "bridge";
  (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  dma_wait();
  void* tensor_warp2 = global_malloc((unsigned long)128);
  if (tensor_warp2 == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)32;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = tensor1;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)32;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = tensor_warp2;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (void*) "to";
  (((TVMValue*)stack_value)[3].v_handle) = (void*) "bridge";
  (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  dma_wait();
  void* tensor_warp_local_relu_buffer = relu_malloc((unsigned long)128);
  if (tensor_warp_local_relu_buffer == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)32;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = tensor_warp2;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)32;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = tensor_warp_local_relu_buffer;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (void*) "to";
  (((TVMValue*)stack_value)[3].v_handle) = (void*) "relu";
  (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  dma_wait();
  void* relu_t_warp_local_relu_buffer = relu_malloc((unsigned long)128);
  if (relu_t_warp_local_relu_buffer == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)32;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = tensor_warp_local_relu_buffer;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)32;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = relu_t_warp_local_relu_buffer;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (void)TVMFuncCall(relu2d,((TVMValue*)stack_value)[0],2-0);
  relu_wait();
  void* relu_t_warp = global_malloc((unsigned long)128);
  if (relu_t_warp == NULL) {
    (void)assert(0);
  }
  for (int ax1_c = 0; ax1_c < 32; ++ax1_c) {
    (( long*)stack_shape)[0] = (long)1;
    (( long*)stack_shape)[1] = (long)1;
    (( long*)stack_shape)[2] = (long)1;
    (( long*)stack_shape)[3] = (long)1;
    (((TVMArray*)stack_array)[0].data) = relu_t_warp_local_relu_buffer;
    (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
    (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 2);
    (((TVMArray*)stack_array)[0].ndim) = 2;
    (((TVMArray*)stack_array)[0].byte_offset) = ((unsigned long)(ax1_c * 4));
    (( long*)stack_shape)[4] = (long)1;
    (( long*)stack_shape)[5] = (long)1;
    (( long*)stack_shape)[6] = (long)1;
    (( long*)stack_shape)[7] = (long)1;
    (((TVMArray*)stack_array)[1].data) = relu_t_warp;
    (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 4);
    (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 6);
    (((TVMArray*)stack_array)[1].ndim) = 2;
    (((TVMArray*)stack_array)[1].byte_offset) = ((unsigned long)(ax1_c * 4));
    (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
    (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
    (((TVMValue*)stack_value)[2].v_handle) = (void*) "from";
    (((TVMValue*)stack_value)[3].v_handle) = (void*) "relu";
    (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  dma_wait();
  }
  for (int ax1_inner = 0; ax1_inner < 32; ++ax1_inner) {
    (( long*)stack_shape)[0] = (long)1;
    (( long*)stack_shape)[1] = (long)1;
    (( long*)stack_shape)[2] = (long)1;
    (( long*)stack_shape)[3] = (long)1;
    (((TVMArray*)stack_array)[0].data) = relu_t_warp;
    (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
    (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 2);
    (((TVMArray*)stack_array)[0].ndim) = 2;
    (((TVMArray*)stack_array)[0].byte_offset) = ((unsigned long)(ax1_inner * 4));
    (( long*)stack_shape)[4] = (long)1;
    (( long*)stack_shape)[5] = (long)1;
    (( long*)stack_shape)[6] = (long)1;
    (( long*)stack_shape)[7] = (long)1;
    (((TVMArray*)stack_array)[1].data) = relu_t;
    (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 4);
    (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 6);
    (((TVMArray*)stack_array)[1].ndim) = 2;
    (((TVMArray*)stack_array)[1].byte_offset) = ((unsigned long)(ax1_inner * 4));
    (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
    (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
    (((TVMValue*)stack_value)[2].v_handle) = (void*) "from";
    (((TVMValue*)stack_value)[3].v_handle) = (void*) "bridge";
    (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  dma_wait();
  }
  if (global_free(relu_t_warp) != 0) {
    (void)assert(0);
  }
  if (relu_free(relu_t_warp_local_relu_buffer) != 0) {
    (void)assert(0);
  }
  if (relu_free(tensor_warp_local_relu_buffer) != 0) {
    (void)assert(0);
  }
  if (global_free(tensor_warp2) != 0) {
    (void)assert(0);
  }
  if (TVMBackendFreeWorkspace(13, dev_id, tensor1) != 0) {
    (void)assert(0);
  }
  if (global_free(tensor_warp1) != 0) {
    (void)assert(0);
  }
  if (norm_free(tensor_warp_local_norm_buffer1) != 0) {
    (void)assert(0);
  }
  if (norm_free(tensor_warp_local_norm_buffer) != 0) {
    (void)assert(0);
  }
  if (global_free(tensor_warp) != 0) {
    (void)assert(0);
  }
  if (TVMBackendFreeWorkspace(13, dev_id, tensor) != 0) {
    (void)assert(0);
  }
  if (norm_free(compute_warp_local_norm_buffer) != 0) {
    (void)assert(0);
  }
  if (global_free(compute_warp1) != 0) {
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
  void* pad_temp = TVMBackendAllocWorkspace(13, dev_id, (unsigned long)128, 2, 32);
  if (pad_temp == NULL) {
    (void)assert(0);
  }
  for (int i1 = 0; i1 < 32; ++i1) {
    (( float*)pad_temp)[i1] = input0[i1];
  }
  void* input1_warp = global_malloc((unsigned long)2048);
  if (input1_warp == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)16;
  (( long*)stack_shape)[1] = (long)32;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)32;
  (( long*)stack_shape)[5] = (long)1;
  (( long*)stack_shape)[6] = (long)1;
  (( long*)stack_shape)[7] = (long)1;
  (((TVMArray*)stack_array)[0].data) = input1;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 4);
  (((TVMArray*)stack_array)[0].ndim) = 4;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[8] = (long)16;
  (( long*)stack_shape)[9] = (long)32;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (( long*)stack_shape)[12] = (long)32;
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
  void* compute_warp_local_conv_buffer = conv_malloc((unsigned long)64);
  if (compute_warp_local_conv_buffer == NULL) {
    (void)assert(0);
  }
  (((TVMValue*)stack_value)[0].v_handle) = compute_warp_local_conv_buffer;
  (((TVMValue*)stack_value)[1].v_int64) = ((long)16);
  (void)TVMFuncCall(conv2d_reset,((TVMValue*)stack_value)[0],2-0);
  void* pad_temp_warp = global_malloc((unsigned long)128);
  if (pad_temp_warp == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)32;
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
  (( long*)stack_shape)[6] = (long)32;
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
  dma_wait();
  void* pad_temp_warp_local_conv_buffer = conv_malloc((unsigned long)128);
  if (pad_temp_warp_local_conv_buffer == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)32;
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
  (( long*)stack_shape)[6] = (long)32;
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
  dma_wait();
  void* input1_warp_local_conv_buffer = conv_malloc((unsigned long)2048);
  if (input1_warp_local_conv_buffer == NULL) {
    (void)assert(0);
  }
  for (int iter = 0; iter < 17; ++iter) {
  if (iter < 16) {
    auto ax0 = iter;
    (( long*)stack_shape)[0] = (long)32;
    (( long*)stack_shape)[1] = (long)1;
    (( long*)stack_shape)[2] = (long)1;
    (( long*)stack_shape)[3] = (long)1;
    (( long*)stack_shape)[4] = (long)1;
    (( long*)stack_shape)[5] = (long)1;
    (((TVMArray*)stack_array)[0].data) = input1_warp;
    (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
    (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
    (((TVMArray*)stack_array)[0].ndim) = 3;
    (((TVMArray*)stack_array)[0].byte_offset) = ((unsigned long)((ax0 * 32) * 4));
    (( long*)stack_shape)[6] = (long)32;
    (( long*)stack_shape)[7] = (long)1;
    (( long*)stack_shape)[8] = (long)1;
    (( long*)stack_shape)[9] = (long)1;
    (( long*)stack_shape)[10] = (long)1;
    (( long*)stack_shape)[11] = (long)1;
    (((TVMArray*)stack_array)[1].data) = input1_warp_local_conv_buffer;
    (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
    (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
    (((TVMArray*)stack_array)[1].ndim) = 3;
    (((TVMArray*)stack_array)[1].byte_offset) = ((unsigned long)((ax0 * 32) * 4));
    (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
    (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
    (((TVMValue*)stack_value)[2].v_handle) = (void*) "to";
    (((TVMValue*)stack_value)[3].v_handle) = (void*) "conv";
    (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  }
  if (iter > 0) {
  auto ax0 = iter-1;
  (( long*)stack_shape)[0] = (long)32;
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
  (( long*)stack_shape)[6] = (long)1;
  (( long*)stack_shape)[7] = (long)32;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)32;
  (( long*)stack_shape)[11] = (long)1;
  (( long*)stack_shape)[12] = (long)1;
  (( long*)stack_shape)[13] = (long)1;
  (((TVMArray*)stack_array)[1].data) = input1_warp_local_conv_buffer;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 10);
  (((TVMArray*)stack_array)[1].ndim) = 4;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long) ((ax0 * 32) * 4);
  (( long*)stack_shape)[14] = (long)1;
  (( long*)stack_shape)[15] = (long)1;
  (( long*)stack_shape)[16] = (long)1;
  (( long*)stack_shape)[17] = (long)1;
  (( long*)stack_shape)[18] = (long)1;
  (( long*)stack_shape)[19] = (long)1;
  (((TVMArray*)stack_array)[2].data) = compute_warp_local_conv_buffer;
  (((TVMArray*)stack_array)[2].shape) = ((long *)stack_shape + 14);
  (((TVMArray*)stack_array)[2].strides) = ((long *)stack_shape + 17);
  (((TVMArray*)stack_array)[2].ndim) = 3;
  (((TVMArray*)stack_array)[2].byte_offset) = (unsigned long) (ax0 * 1 * 4);
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (((TVMArray*)stack_array) + 2);
  (((TVMValue*)stack_value)[3].v_int64) = ((long)1);
  (((TVMValue*)stack_value)[4].v_int64) = ((long)8);
  (((TVMValue*)stack_value)[5].v_int64) = ((long)4);
  (((TVMValue*)stack_value)[6].v_int64) = ((long)1);
  (void)TVMFuncCall(conv2d_add,((TVMValue*)stack_value)[0],7-0);
  }
  if (iter < 16) {
    dma_wait();
  }
  if (iter > 0) {
    conv_wait();
  }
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
  void* compute_warp = global_malloc((unsigned long)64);
  if (compute_warp == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)16;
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
  (( long*)stack_shape)[6] = (long)16;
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
  dma_wait();
  void* compute = TVMBackendAllocWorkspace(13, dev_id, (unsigned long)64, 2, 32);
  if (compute == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)16;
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
  (( long*)stack_shape)[6] = (long)16;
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
  dma_wait();
  void* compute_warp1 = global_malloc((unsigned long)64);
  if (compute_warp1 == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)16;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = compute;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)16;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = compute_warp1;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (void*) "to";
  (((TVMValue*)stack_value)[3].v_handle) = (void*) "bridge";
  (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  dma_wait();
  void* compute_warp_local_norm_buffer = norm_malloc((unsigned long)64);
  if (compute_warp_local_norm_buffer == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)16;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = compute_warp1;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)16;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = compute_warp_local_norm_buffer;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (void*) "to";
  (((TVMValue*)stack_value)[3].v_handle) = (void*) "norm";
  (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  dma_wait();
  void* tensor = TVMBackendAllocWorkspace(13, dev_id, (unsigned long)64, 2, 32);
  if (tensor == NULL) {
    (void)assert(0);
  }
  for (int ax01 = 0; ax01 < 16; ++ax01) {
    (( float*)tensor)[ax01] = input2[ax01];
  }
  void* tensor_warp = global_malloc((unsigned long)64);
  if (tensor_warp == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)16;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = tensor;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)16;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = tensor_warp;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (void*) "to";
  (((TVMValue*)stack_value)[3].v_handle) = (void*) "bridge";
  (void)TVMFuncCall(dma2d_sync,((TVMValue*)stack_value)[0],4-0);
  void* tensor_warp_local_norm_buffer = norm_malloc((unsigned long)64);
  if (tensor_warp_local_norm_buffer == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)16;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = tensor_warp;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)16;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = tensor_warp_local_norm_buffer;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (void*) "to";
  (((TVMValue*)stack_value)[3].v_handle) = (void*) "norm";
  (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  dma_wait();
  void* tensor_warp_local_norm_buffer1 = norm_malloc((unsigned long)64);
  if (tensor_warp_local_norm_buffer1 == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)16;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = compute_warp_local_norm_buffer;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)16;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = tensor_warp_local_norm_buffer;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[12] = (long)16;
  (( long*)stack_shape)[13] = (long)1;
  (( long*)stack_shape)[14] = (long)1;
  (( long*)stack_shape)[15] = (long)1;
  (( long*)stack_shape)[16] = (long)1;
  (( long*)stack_shape)[17] = (long)1;
  (((TVMArray*)stack_array)[2].data) = tensor_warp_local_norm_buffer1;
  (((TVMArray*)stack_array)[2].shape) = ((long *)stack_shape + 12);
  (((TVMArray*)stack_array)[2].strides) = ((long *)stack_shape + 15);
  (((TVMArray*)stack_array)[2].ndim) = 3;
  (((TVMArray*)stack_array)[2].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (((TVMArray*)stack_array) + 2);
  (void)TVMFuncCall(add2d,((TVMValue*)stack_value)[0],3-0);
  add_wait();
  void* tensor_warp1 = global_malloc((unsigned long)64);
  if (tensor_warp1 == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)16;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = tensor_warp_local_norm_buffer1;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)16;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = tensor_warp1;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (void*) "from";
  (((TVMValue*)stack_value)[3].v_handle) = (void*) "norm";
  (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  dma_wait();
  void* tensor1 = TVMBackendAllocWorkspace(13, dev_id, (unsigned long)64, 2, 32);
  if (tensor1 == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)16;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = tensor_warp1;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)16;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = tensor1;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (void*) "from";
  (((TVMValue*)stack_value)[3].v_handle) = (void*) "bridge";
  (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  dma_wait();
  void* tensor_warp2 = global_malloc((unsigned long)64);
  if (tensor_warp2 == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)16;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = tensor1;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)16;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = tensor_warp2;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (void*) "to";
  (((TVMValue*)stack_value)[3].v_handle) = (void*) "bridge";
  (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  dma_wait();
  void* tensor_warp_local_relu_buffer = relu_malloc((unsigned long)64);
  if (tensor_warp_local_relu_buffer == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)16;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = tensor_warp2;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)16;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = tensor_warp_local_relu_buffer;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (((TVMValue*)stack_value)[2].v_handle) = (void*) "to";
  (((TVMValue*)stack_value)[3].v_handle) = (void*) "relu";
  (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  dma_wait();
  void* relu_t_warp_local_relu_buffer = relu_malloc((unsigned long)64);
  if (relu_t_warp_local_relu_buffer == NULL) {
    (void)assert(0);
  }
  (( long*)stack_shape)[0] = (long)16;
  (( long*)stack_shape)[1] = (long)1;
  (( long*)stack_shape)[2] = (long)1;
  (( long*)stack_shape)[3] = (long)1;
  (( long*)stack_shape)[4] = (long)1;
  (( long*)stack_shape)[5] = (long)1;
  (((TVMArray*)stack_array)[0].data) = tensor_warp_local_relu_buffer;
  (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
  (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 3);
  (((TVMArray*)stack_array)[0].ndim) = 3;
  (((TVMArray*)stack_array)[0].byte_offset) = (unsigned long)0;
  (( long*)stack_shape)[6] = (long)16;
  (( long*)stack_shape)[7] = (long)1;
  (( long*)stack_shape)[8] = (long)1;
  (( long*)stack_shape)[9] = (long)1;
  (( long*)stack_shape)[10] = (long)1;
  (( long*)stack_shape)[11] = (long)1;
  (((TVMArray*)stack_array)[1].data) = relu_t_warp_local_relu_buffer;
  (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 6);
  (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 9);
  (((TVMArray*)stack_array)[1].ndim) = 3;
  (((TVMArray*)stack_array)[1].byte_offset) = (unsigned long)0;
  (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
  (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
  (void)TVMFuncCall(relu2d,((TVMValue*)stack_value)[0],2-0);
  relu_wait();
  void* relu_t_warp = global_malloc((unsigned long)64);
  if (relu_t_warp == NULL) {
    (void)assert(0);
  }
  for (int ax1_c = 0; ax1_c < 16; ++ax1_c) {
    (( long*)stack_shape)[0] = (long)1;
    (( long*)stack_shape)[1] = (long)1;
    (( long*)stack_shape)[2] = (long)1;
    (( long*)stack_shape)[3] = (long)1;
    (((TVMArray*)stack_array)[0].data) = relu_t_warp_local_relu_buffer;
    (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
    (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 2);
    (((TVMArray*)stack_array)[0].ndim) = 2;
    (((TVMArray*)stack_array)[0].byte_offset) = ((unsigned long)(ax1_c * 4));
    (( long*)stack_shape)[4] = (long)1;
    (( long*)stack_shape)[5] = (long)1;
    (( long*)stack_shape)[6] = (long)1;
    (( long*)stack_shape)[7] = (long)1;
    (((TVMArray*)stack_array)[1].data) = relu_t_warp;
    (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 4);
    (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 6);
    (((TVMArray*)stack_array)[1].ndim) = 2;
    (((TVMArray*)stack_array)[1].byte_offset) = ((unsigned long)(ax1_c * 4));
    (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
    (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
    (((TVMValue*)stack_value)[2].v_handle) = (void*) "from";
    (((TVMValue*)stack_value)[3].v_handle) = (void*) "relu";
    (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  dma_wait();
  }
  for (int ax1_inner = 0; ax1_inner < 16; ++ax1_inner) {
    (( long*)stack_shape)[0] = (long)1;
    (( long*)stack_shape)[1] = (long)1;
    (( long*)stack_shape)[2] = (long)1;
    (( long*)stack_shape)[3] = (long)1;
    (((TVMArray*)stack_array)[0].data) = relu_t_warp;
    (((TVMArray*)stack_array)[0].shape) = ((long *)stack_shape + 0);
    (((TVMArray*)stack_array)[0].strides) = ((long *)stack_shape + 2);
    (((TVMArray*)stack_array)[0].ndim) = 2;
    (((TVMArray*)stack_array)[0].byte_offset) = ((unsigned long)(ax1_inner * 4));
    (( long*)stack_shape)[4] = (long)1;
    (( long*)stack_shape)[5] = (long)1;
    (( long*)stack_shape)[6] = (long)1;
    (( long*)stack_shape)[7] = (long)1;
    (((TVMArray*)stack_array)[1].data) = relu_t;
    (((TVMArray*)stack_array)[1].shape) = ((long *)stack_shape + 4);
    (((TVMArray*)stack_array)[1].strides) = ((long *)stack_shape + 6);
    (((TVMArray*)stack_array)[1].ndim) = 2;
    (((TVMArray*)stack_array)[1].byte_offset) = ((unsigned long)(ax1_inner * 4));
    (((TVMValue*)stack_value)[0].v_handle) = (((TVMArray*)stack_array) + 0);
    (((TVMValue*)stack_value)[1].v_handle) = (((TVMArray*)stack_array) + 1);
    (((TVMValue*)stack_value)[2].v_handle) = (void*) "from";
    (((TVMValue*)stack_value)[3].v_handle) = (void*) "bridge";
    (void)TVMFuncCall(dma2d,((TVMValue*)stack_value)[0],4-0);
  dma_wait();
  }
  if (global_free(relu_t_warp) != 0) {
    (void)assert(0);
  }
  if (relu_free(relu_t_warp_local_relu_buffer) != 0) {
    (void)assert(0);
  }
  if (relu_free(tensor_warp_local_relu_buffer) != 0) {
    (void)assert(0);
  }
  if (global_free(tensor_warp2) != 0) {
    (void)assert(0);
  }
  if (TVMBackendFreeWorkspace(13, dev_id, tensor1) != 0) {
    (void)assert(0);
  }
  if (global_free(tensor_warp1) != 0) {
    (void)assert(0);
  }
  if (norm_free(tensor_warp_local_norm_buffer1) != 0) {
    (void)assert(0);
  }
  if (norm_free(tensor_warp_local_norm_buffer) != 0) {
    (void)assert(0);
  }
  if (global_free(tensor_warp) != 0) {
    (void)assert(0);
  }
  if (TVMBackendFreeWorkspace(13, dev_id, tensor) != 0) {
    (void)assert(0);
  }
  if (norm_free(compute_warp_local_norm_buffer) != 0) {
    (void)assert(0);
  }
  if (global_free(compute_warp1) != 0) {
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

extern "C" void fuse_conv2d_1( void* args,  void* arg_type_ids, int num_args) {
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
  float* tensor = (float*)(((TVMArray*)arg3)[0].data);
  long* arg3_shape = (long*)(((TVMArray*)arg3)[0].shape);
  long* arg3_strides = (long*)(((TVMArray*)arg3)[0].strides);
  if (!(arg3_strides == NULL)) {
  }
  void* pad_temp = TVMBackendAllocWorkspace(13, dev_id, (unsigned long)64, 2, 32);
  if (pad_temp == NULL) {
    (void)assert(0);
  }
  for (int i1 = 0; i1 < 16; ++i1) {
    (( float*)pad_temp)[i1] = input0[i1];
  }
  void* compute = TVMBackendAllocWorkspace(13, dev_id, (unsigned long)28, 2, 32);
  if (compute == NULL) {
    (void)assert(0);
  }
  for (int ff = 0; ff < 7; ++ff) {
    (( float*)compute)[ff] = 0.000000e+00f;
    for (int rc = 0; rc < 16; ++rc) {
      (( float*)compute)[ff] = ((( float*)compute)[ff] + ((( float*)pad_temp)[rc] * input1[((ff * 16) + rc)]));
    }
  }
  void* tensor1 = TVMBackendAllocWorkspace(13, dev_id, (unsigned long)28, 2, 32);
  if (tensor1 == NULL) {
    (void)assert(0);
  }
  for (int ax0 = 0; ax0 < 7; ++ax0) {
    (( float*)tensor1)[ax0] = input2[ax0];
  }
  for (int ax1 = 0; ax1 < 7; ++ax1) {
    tensor[ax1] = ((( float*)compute)[ax1] + (( float*)tensor1)[ax1]);
  }
  if (TVMBackendFreeWorkspace(13, dev_id, tensor1) != 0) {
    (void)assert(0);
  }
  if (TVMBackendFreeWorkspace(13, dev_id, compute) != 0) {
    (void)assert(0);
  }
  if (TVMBackendFreeWorkspace(13, dev_id, pad_temp) != 0) {
    (void)assert(0);
  }
}

