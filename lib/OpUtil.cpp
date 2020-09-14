#include <iostream>
#include <fstream>
#include <algorithm>
#include <iomanip>
#include <cmath>
#include <cassert>

#include "OpUtil.h"
#include "Config.h"


// prints all channels
void printTensor(std::string fs, const ShapeTy shape, const DataTy* data_ptr) {
  const auto flags = std::ofstream::app | std::ofstream::out;
  std::ofstream f(fs, flags);
  printTensor(f, shape, data_ptr);
  f.close();
}

void printTensor(std::ostream& of, const ShapeTy shape, const DataTy* data_ptr) {
  of << std::setprecision(precision);
  of << std::fixed;
  for(int n=0; n<shape.n; ++n) {
          of << "{\n";
  for(int c=0; c<shape.c; ++c) {
          of << "\t[\n";
  for(int h=0; h<shape.h; ++h) {
          of << "\t";
  for(int w=0; w<shape.w; ++w) {
          const auto offset = shape.Idx(n, c, h, w);
          const auto data = data_ptr[offset];
          of << std::setw(precision) << data << " ";
  }
          of << '\n';
  }
          of << "\t]\n";
  }
          of << "}\n";
  }
}

void printTensor(const ShapeTy shape, const DataTy* data_ptr) {
  printTensor(std::cout, shape, data_ptr);
}

// channel is used to specify the channel to print on screen.
// channel == -1 means printing all the channels
void printTensor(const ShapeTy shape, const DataTy* data_ptr,
                 const unsigned int channel) {
  const unsigned int zero = 0;
  const auto small_shape = ShapeTy(shape.n, 1, shape.h, shape.w);
  const auto offset = shape.Idx(zero, channel, zero, zero);
  auto* small_data_ptr = &(data_ptr[offset]);
  printTensor(small_shape, small_data_ptr);
}

unsigned int implyStride(unsigned int in_shape_h, unsigned int out_shape_h) {
  const float in_h = static_cast<float>(in_shape_h);
  const float out_h = static_cast<float>(out_shape_h);
  const float ratio = in_h / out_h;
  const unsigned int stride = static_cast<unsigned int>(std::round(ratio));
  return stride;
}

// Compensate the offset to the point, useful for the case
// of that we may want get a continuous subimage
DataTy* getPtr(void* raw_ptr, const uint64_t offset) {
  auto* data = static_cast<DataTy*>(raw_ptr);
  const auto data_offset = offset / sizeof(DataTy);
  auto* data_ptr = &(data[data_offset]);
  assert(data);
  assert(data_ptr);
  return data_ptr;
}

std::string Ptr2Str(void* ptr) {
        assert(ptr);
        return std::string(static_cast<char*>(ptr));
}

std::tuple<const ShapeTy, const ShapeTy> getBoundaryOrBig(bool IsAnyBig,
         TVMArray& stack) {
  // C++17 structured binding
  if (IsAnyBig) {
    // If no boundary assigned, create a very large range,
    // which will intersect with the data range
    auto lowerbound = ShapeTy::ZeroShape();
    auto upperbound = ShapeTy(10, 10000, 10000, 10000);
    return {lowerbound, upperbound};
  } else {
    auto [lowerbound, upperbound] = getBoundary(stack);
    assert(lowerbound < upperbound);
    return {lowerbound, upperbound};
  }
}

std::tuple<const ShapeTy, const ShapeTy> getBoundary(TVMArray& stack) {
  ShapeTy lowerbound = ShapeTy(stack.shape, stack.ndim);
  // The TVM would not give the range of N, but it is deducced to be 1.
  // I have to correct it here.
  ShapeTy upperbound = ShapeTy(stack.strides, stack.ndim);
  assert(lowerbound.n < upperbound.n);
  assert(lowerbound.c < upperbound.c);
  assert(lowerbound.h < upperbound.h);
  assert(lowerbound.w < upperbound.w);
  return {lowerbound, upperbound};
}

long* cloneArray(long* array, int num) {
  long* stack_shape = new long[num];
  std::copy(array, array+num, stack_shape);
  return stack_shape;
}

TVMValue* cloneTensorArgs(TVMValue& stack_value, int arg_num, int dl_arg_num) {
  assert(arg_num >= dl_arg_num);
  auto* stack_array = static_cast<TVMArray*>(stack_value.v_handle);

  TVMValue* stack_value_new = new TVMValue[arg_num];
  TVMArray* stack_array_new = new TVMArray[arg_num];

  for (int i = 0; i < dl_arg_num; ++i) {
    auto ndim = stack_array[i].ndim;
    stack_array_new[i].data = stack_array[i].data;
    stack_array_new[i].shape = cloneArray(stack_array[i].shape, ndim);
    stack_array_new[i].strides = cloneArray(stack_array[i].strides, ndim);
    stack_array_new[i].ndim = ndim;
    stack_array_new[i].byte_offset = stack_array[i].byte_offset;

    stack_value_new[i].v_handle = stack_array_new + i;
  }
  auto* arg_ptr = &stack_value;
  for (int i = dl_arg_num; i < arg_num; ++i) {
    stack_value_new[i].v_handle = arg_ptr[i].v_handle;
  }

  return stack_value_new;
}

void freeTensor(TVMValue* stack_value, int dl_arg_num) {
  auto* stack_array = static_cast<TVMArray*>(stack_value->v_handle);
  for (int i = 0; i < dl_arg_num; ++i) {
    delete stack_array[i].shape;
    delete stack_array[i].strides;
  }

  delete stack_array;
  delete stack_value;
}
