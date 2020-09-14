#pragma once

#include "ShapeTy.h"
#include "Config.h"
#include "c_runtime_api.h"
#include <ostream>
#include <tuple>
// prints all channels
void printTensor(std::string fs, const ShapeTy shape, const DataTy* data_ptr);
void printTensor(const ShapeTy shape, const DataTy* data_ptr);
void printTensor(std::ostream& of, const ShapeTy shape, const DataTy* data_ptr);
void printTensor(const ShapeTy shape, const DataTy* data_ptr,
                 const unsigned int channel);
unsigned int implyStride(unsigned int in_shape_h, unsigned int out_shape_h);
DataTy* getPtr(void* raw_ptr, const uint64_t offset);
std::string Ptr2Str(void* ptr);
std::tuple<const ShapeTy, const ShapeTy> getBoundaryOrBig(bool IsAnyBig,
         TVMArray& stack);
std::tuple<const ShapeTy, const ShapeTy> getBoundary(TVMArray& stack);

TVMValue* cloneTensorArgs(TVMValue& stack_value, int arg_num, int dl_arg_num);
void freeTensor(TVMValue* stack_value, int dl_arg_num);
