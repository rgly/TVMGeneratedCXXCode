#pragma once
#include "c_runtime_api.h"
void dma2d(TVMValue& stack_value, int arg_num);
void dma_wait();
void dma2d_sync(TVMValue& stack_value, int arg_num);
void* global_malloc(unsigned long nbyte);
int global_free(void* ptr);
void conv2d_reset(TVMValue& stack_value, int arg_num);
void conv2d_add(TVMValue& stack_value, int arg_num);
void dw_conv2d(TVMValue& stack_value, int arg_num);



#define HardwareAllocationMethod(HW) \
void HW##2d(TVMValue& stack_value, int arg_num);\
void HW##_wait();\
void* HW##_malloc(unsigned long nbyte);\
int HW##_free(void* ptr);

HardwareAllocationMethod(conv)
HardwareAllocationMethod(pool)
HardwareAllocationMethod(relu)
HardwareAllocationMethod(norm)
HardwareAllocationMethod(add)


