#include <cmath>
#include <cfloat>
#include <cassert>
#include <iostream>
#include <fstream>
#include <array>

#include "Op.h"
#include "OpUtil.h"
#include "ShapeTy.h"
#include "Config.h"

const int boundary_num = 0;

class RegIFS {
  public:
  TVMValue *val;
  int num = 0;
  bool IsDW;
  bool IsInit;
};
RegIFS conv_reg;

void conv2d_reset(TVMValue& stack_value, int arg_num) {
  assert(arg_num == 2);
  auto* arg_ptr = &stack_value;
  void* data_ptr = arg_ptr[0].v_handle;
  float* ptr = static_cast<float*>(data_ptr);
  assert(ptr);

  // data length
  long size = arg_ptr[1].v_int64;
  assert(size);

  // reset the vector by zero
  for (unsigned int n=0; n<size; ++n) {
    ptr[n] = 0;
  }
}

void conv2d_impl(TVMValue& stack_value, int arg_num, const bool IsDW,
                         const bool IsInit) {
  const int inout_num = 3;
  const int pqrt_num = 4;
  assert( (arg_num == inout_num + boundary_num)
        | (arg_num == inout_num + pqrt_num + boundary_num));
  // input data
  auto* stack_array = static_cast<TVMArray*>(stack_value.v_handle);
  auto* data_ptr = getPtr(stack_array[0].data,
                          stack_array[0].byte_offset);
  const ShapeTy data_shape = ShapeTy(stack_array[0].shape,
                                     stack_array[0].ndim);
  const ShapeTy data_stride = ShapeTy(stack_array[0].strides,
                                     stack_array[0].ndim);

  // conv kernel
  auto* kernel_ptr = getPtr(stack_array[1].data,
                          stack_array[1].byte_offset);
  const ShapeTy kernel_shape = ShapeTy(stack_array[1].shape,
                                       stack_array[1].ndim);
  const ShapeTy kernel_stride = ShapeTy(stack_array[1].strides,
                                     stack_array[1].ndim);

  // output feature
  auto* output_ptr = getPtr(stack_array[2].data,
                          stack_array[2].byte_offset);
  const ShapeTy output_shape = ShapeTy(stack_array[2].shape,
                                       stack_array[2].ndim);
  const ShapeTy output_stride = ShapeTy(stack_array[2].strides,
                                     stack_array[2].ndim);
  // C++17 structured binding
  auto [lowerbound, upperbound] = getBoundaryOrBig((boundary_num == 0), stack_array[3]);

  // This stride means the input/output ratio
  const unsigned int stride_h = implyStride(data_shape.h - kernel_shape.h+1,
                                          output_shape.h);
  const unsigned int stride_w = implyStride(data_shape.w - kernel_shape.w+1,
                                          output_shape.w);

  assert(stride_w == stride_h && "the strides of height and width should be the same");

  if (print_shape) {
    // prints the shape of data
    std::cout << "Conv:\n";
    std::cout << "\t";
    std::cout << "data size: " <<  data_shape.to_str() << "\n";
    std::cout << "\t";
    std::cout << "kernel size: "<<  kernel_shape.to_str() << "\n";
    std::cout << "\t";
    std::cout << "output size: " <<  output_shape.to_str() << "\n";
    std::cout << "\t";
    std::cout << "stride: " << stride_h << "," << stride_w << "\n";
  }

  assert(data_ptr);
  assert(kernel_ptr);
  assert(output_ptr);

  assert(data_shape.size());
  assert(kernel_shape.size());
  assert(output_shape.size());

  assert(output_shape.c == kernel_shape.n);
  if (IsDW) {
    assert(kernel_shape.c == 1);
  } else {
    assert(data_shape.c == kernel_shape.c);
  }

  // Sometimes the tiling of Halide might covers the illegal memory
  // due to boundary condition. Here I dump the boudnary condition
  // as arguments and make sure the range is secure.
  auto lorange = ShapeTy::ZeroShape().max(lowerbound);
  auto hirange = output_shape.min(upperbound);

  // Real compuatations
  for(int c = lorange.c; c < hirange.c; ++c) {
  for(int h = lorange.h; h < hirange.h; ++h) {
  for(int w = lorange.w; w < hirange.w; ++w) {
    const auto Oidx = output_shape.Idx(0, c, h, w, &output_stride);
    if (IsInit) {
      output_ptr[Oidx] = 0;
    }
    for (int rh=0; rh<kernel_shape.h; ++rh) {
    for (int rw=0; rw<kernel_shape.w; ++rw) {
      const auto Ih = (stride_h * h + rh);
      const auto Iw = (stride_w * w + rw);
      if (IsDW) {
        const auto Iidx = data_shape.Idx(0, c, Ih, Iw, &data_stride);
        const auto Kidx = kernel_shape.Idx(c, 0, rh, rw, &kernel_stride);
        output_ptr[Oidx] += (data_ptr[Iidx] * kernel_ptr[Kidx]);
      } else {
        for (int rc=0; rc<kernel_shape.c; ++rc) {
          const auto Iidx = data_shape.Idx(0, rc, Ih, Iw, &data_stride);
          const auto Kidx = kernel_shape.Idx(c, rc, rh, rw, &kernel_stride);
          output_ptr[Oidx] += (data_ptr[Iidx] * kernel_ptr[Kidx]);
        }
      }
    }}
  }}}

  if (print_data) {
    const std::string filename = IsDW ? "dwconv" : "conv";
    printTensor(filename + ".in.log", data_shape, data_ptr);
    printTensor(filename + ".kernel.log", kernel_shape, kernel_ptr);
    printTensor(filename + ".out.log", output_shape, output_ptr);
  }

}

void conv_wait() {
  if (!IsBlocking) {
    assert(conv_reg.num != 0);
    const int dl_num = 3;
    assert(conv_reg.num >= dl_num);
    conv2d_impl(*conv_reg.val, conv_reg.num, conv_reg.IsDW, conv_reg.IsInit);
    freeTensor(conv_reg.val, dl_num);
    conv_reg.num = 0;
  }
}

void conv2d_sync_impl(TVMValue& stack_value, int arg_num, const bool IsDW,
                         const bool IsInit) {
	if (IsBlocking) {
		conv2d_impl(stack_value, arg_num, IsDW, IsInit);
	} else {
		const int arg_num = 3;
		conv_reg.val = cloneTensorArgs(stack_value, arg_num, arg_num);
		conv_reg.num = arg_num;
		conv_reg.IsDW = IsDW;
		conv_reg.IsInit = IsInit;
	}
}

void conv2d(TVMValue& stack_value, int arg_num) {
	const bool IsDW = false;
	const bool IsInit = true;
	conv2d_sync_impl(stack_value, arg_num, IsDW, IsInit);
}

void dw_conv2d(TVMValue& stack_value, int arg_num) {
	const bool IsDW = true;
	const bool IsInit = true;
	conv2d_sync_impl(stack_value, arg_num, IsDW, IsInit);
}

void conv2d_add(TVMValue& stack_value, int arg_num) {
	const bool IsDW = false;
	const bool IsInit = false;
	conv2d_sync_impl(stack_value, arg_num, IsDW, IsInit);
}

void pool2d_impl(TVMValue& stack_value, int arg_num) {
  const int inout_num = 2;
  const int kernel_num = 2;
  const int func_num = 1;
  assert(arg_num == inout_num + kernel_num + func_num + boundary_num);

  // input data
  auto* stack_array = static_cast<TVMArray*>(stack_value.v_handle);
  auto* data_ptr = getPtr(stack_array[0].data,
                          stack_array[0].byte_offset);
  const ShapeTy data_shape = ShapeTy(stack_array[0].shape,
                                     stack_array[0].ndim);
  const ShapeTy data_stride = ShapeTy(stack_array[0].strides,
                                     stack_array[0].ndim);

  // output feature
  auto* output_ptr = getPtr(stack_array[1].data,
                          stack_array[1].byte_offset);
  const ShapeTy output_shape = ShapeTy(stack_array[1].shape,
                                     stack_array[1].ndim);
  const ShapeTy output_stride = ShapeTy(stack_array[1].strides,
                                     stack_array[1].ndim);

  // data length
  auto* arg_ptr = &stack_value;
  long kernel_h = arg_ptr[2].v_int64;
  long kernel_w = arg_ptr[3].v_int64;
  std::string func =  Ptr2Str(arg_ptr[4].v_handle);

  assert(data_ptr);
  assert(output_ptr);
  assert(data_shape.c == output_shape.c);
  assert(data_shape.h >= output_shape.h);
  assert(data_shape.w >= output_shape.w);
  assert(kernel_h >= 2);
  assert(kernel_w >= 2);

  const unsigned int stride = implyStride(data_shape.h, output_shape.h);
  if (func == "max") {
    assert(stride > 1);
  } else if (func == "avg") {
    assert(stride >= 1);
  }
  if (print_shape) {
    // prints the shape of data
    std::cout << "Pool:\n";
    std::cout << "\t";
    std::cout << "data size: " <<  data_shape.to_str() << "\n";
    std::cout << "\t";
    std::cout << "kernel shape: " << kernel_h << ", " << kernel_w << '\n';
    std::cout << "\t";
    std::cout << "output size: " <<  output_shape.to_str() << "\n";
    std::cout << "\t";
    std::cout << "stride: " << stride << "\n";
  }

  const auto window_size = float(kernel_h * kernel_w);

  // Real compuatations
  for(int c = 0; c < output_shape.c; ++c) {
  for(int h = 0; h < output_shape.h; ++h) {
  for(int w = 0; w < output_shape.w; ++w) {
    const auto Oidx = output_shape.Idx(0, c,h,w, &output_stride);
    // initialize with minimum value
    float result = (func == "max") ? -FLT_MAX : 0 ;
    for(int fh = 0; fh < kernel_h; ++fh) {
    for(int fw = 0; fw < kernel_w; ++fw) {
      const auto Ih = (h * stride) + fh;
      const auto Iw = (w * stride) + fw;
      const auto Iidx = data_shape.Idx(0, c, Ih, Iw, &data_stride);
      const auto input_data = data_ptr[Iidx];
      if (func == "max") {
        result = std::fmax(result, input_data);
      } else if (func == "avg") {
        result += input_data / window_size;
      }
    }}
    output_ptr[Oidx] = result;
  }}}

  if (print_data) {
    printTensor("pool.in.log", data_shape, data_ptr);
    printTensor("pool.out.log", output_shape, output_ptr);
  }
}

// proforms AX+B, where A is the input
void norm2d_impl(TVMValue& stack_value, int arg_num) {
  const int inout_num = 4;
  assert(arg_num == inout_num + boundary_num);
  // input data
  auto* stack_array = static_cast<TVMArray*>(stack_value.v_handle);
  auto* data_ptr = getPtr(stack_array[0].data,
                          stack_array[0].byte_offset);
  const ShapeTy data_shape = ShapeTy(stack_array[0].shape,
                                     stack_array[0].ndim);
  const ShapeTy data_stride = ShapeTy(stack_array[0].strides,
                                     stack_array[0].ndim);

  assert(stack_array[3].data != nullptr);

  // A feature
  auto* A_ptr = getPtr(stack_array[1].data,
                          stack_array[1].byte_offset);
  const ShapeTy A_shape = ShapeTy(stack_array[1].shape,
                                     stack_array[1].ndim);

  // A feature
  auto* B_ptr = getPtr(stack_array[2].data,
                          stack_array[2].byte_offset);
  const ShapeTy B_shape = ShapeTy(stack_array[2].shape,
                                     stack_array[2].ndim);

  // output feature
  auto* output_ptr = getPtr(stack_array[3].data,
                          stack_array[3].byte_offset);
  const ShapeTy output_shape = ShapeTy(stack_array[3].shape,
                                     stack_array[3].ndim);
  const ShapeTy output_stride = ShapeTy(stack_array[3].strides,
                                     stack_array[3].ndim);

  // C++17 structured binding
  auto [lowerbound, upperbound] = getBoundaryOrBig((boundary_num == 0), stack_array[4]);

  assert(data_ptr);
  assert(A_ptr);
  assert(B_ptr);
  assert(output_ptr);
  assert(data_shape == output_shape);
  assert(A_shape.c == data_shape.c);
  assert(A_shape.w == 1);
  assert(A_shape.h == 1);
  assert(B_shape == A_shape);

  if (print_shape) {
    // prints the shape of data
    std::cout << "Norm:\n";
    std::cout << "\t";
    std::cout << "data size: " <<  data_shape.to_str() << "\n";
    std::cout << "\t";
    std::cout << "A size: " <<  A_shape.to_str() << "\n";
    std::cout << "\t";
    std::cout << "B size: " <<  B_shape.to_str() << "\n";
    std::cout << "\t";
    std::cout << "output size: " <<  output_shape.to_str() << "\n";
  }

  // Sometimes the tiling of Halide might covers the illegal memory
  // due to boundary condition. Here I dump the boudnary condition
  // as arguments and make sure the range is secure.
  auto lorange = ShapeTy::ZeroShape().max(lowerbound);
  auto hirange = output_shape.min(upperbound);

  // Real compuatations
  for(int c = lorange.c; c < hirange.c; ++c) {
  for(int h = lorange.h; h < hirange.h; ++h) {
  for(int w = lorange.w; w < hirange.w; ++w) {
    const auto iidx = data_shape.Idx(0, c, h, w, &data_stride);
    const auto oidx = output_shape.Idx(0, c, h, w, &output_stride);
    output_ptr[oidx] = (A_ptr[c] * data_ptr[iidx]) + B_ptr[c];
  }}}

  if (print_data) {
    printTensor("norm.in.log", data_shape, data_ptr);
    printTensor("norm.out.log", output_shape, output_ptr);
  }
}

// proforms AX+B, where A is the input
void add2d_impl(TVMValue& stack_value, int arg_num) {
  assert(arg_num == 3);

  const size_t arg_num_new = 4;
  std::array<TVMValue, arg_num_new> stack_value_new_obj;
  auto* stack_value_new = static_cast<void*>(stack_value_new_obj.data());

  std::array<TVMArray, arg_num_new> stack_array_new_obj;
  TVMArray* stack_array_new = stack_array_new_obj.data();

  // malloc an array of ones
  const size_t max_kernel_size = 600;
  std::array<float, max_kernel_size> one_array;
  one_array.fill(1);
  auto* ones  = one_array.data(); // get pointer

  auto* stack_array = static_cast<TVMArray*>(stack_value.v_handle);

  (((TVMArray*)stack_array_new)[0]) = stack_array[0];
  (((TVMArray*)stack_array_new)[1]) = stack_array[1];
  (((TVMArray*)stack_array_new)[2]) = stack_array[1];
  (((TVMArray*)stack_array_new)[3]) = stack_array[2];
  (((TVMArray*)stack_array_new)[1].data) = ones;

  (((TVMValue*)stack_value_new)[0].v_handle) = (((TVMArray*)stack_array_new) + 0);
  (((TVMValue*)stack_value_new)[1].v_handle) = (((TVMArray*)stack_array_new) + 1);
  (((TVMValue*)stack_value_new)[2].v_handle) = (((TVMArray*)stack_array_new) + 2);
  (((TVMValue*)stack_value_new)[3].v_handle) = (((TVMArray*)stack_array_new) + 3);

  norm2d_impl(((TVMValue*)stack_value_new)[0], 4);
}

void relu2d_impl(TVMValue& stack_value, int arg_num) {
  const int inout_num = 2;
  assert(arg_num == inout_num + boundary_num);
  // input data
  auto* stack_array = static_cast<TVMArray*>(stack_value.v_handle);
  auto* data_ptr = getPtr(stack_array[0].data,
                          stack_array[0].byte_offset);
  const ShapeTy data_shape = ShapeTy(stack_array[0].shape,
                                     stack_array[0].ndim);
  const ShapeTy data_stride = ShapeTy(stack_array[0].strides,
                                     stack_array[0].ndim);

  // output feature
  auto* output_ptr = getPtr(stack_array[1].data,
                          stack_array[1].byte_offset);
  const ShapeTy output_shape = ShapeTy(stack_array[1].shape,
                                     stack_array[1].ndim);
  const ShapeTy output_stride = ShapeTy(stack_array[1].strides,
                                     stack_array[1].ndim);

  // C++17 structured binding
  auto [lowerbound, upperbound] = getBoundaryOrBig((boundary_num == 0), stack_array[2]);

  assert(data_ptr);
  assert(output_ptr);
  assert(data_shape == output_shape);
  assert(lowerbound < upperbound);

  if (print_shape) {
    // prints the shape of data
    std::cout << "Relu:\n";
    std::cout << "\t";
    std::cout << "data size: " <<  data_shape.to_str() << "\n";
    std::cout << "\t";
    std::cout << "output size: " <<  output_shape.to_str() << "\n";
  }

  // Sometimes the tiling of Halide might covers the illegal memory
  // due to boundary condition. Here I dump the boudnary condition
  // as arguments and make sure the range is secure.
  auto lorange = ShapeTy::ZeroShape().max(lowerbound);
  auto hirange = output_shape.min(upperbound);

  // Real compuatations
  for(int c = lorange.c; c < hirange.c; ++c) {
  for(int h = lorange.h; h < hirange.h; ++h) {
  for(int w = lorange.w; w < hirange.w; ++w) {
    const auto idx = data_shape.Idx(0, c, h, w, &data_stride);
    const auto odx = output_shape.Idx(0, c, h, w, &output_stride);
    output_ptr[odx] = std::fmax(0, data_ptr[idx]);
  }}}

  if (print_data) {
    printTensor("relu.in.log", data_shape, data_ptr);
    printTensor("relu.out.log", output_shape, output_ptr);
  }
}

void dma2d_impl(TVMValue& stack_value, int arg_num) {
  const int inout_num = 2;
  const int tag_num = 2;
  assert(arg_num >= inout_num + tag_num + boundary_num);
  // input data
  auto* stack_array = static_cast<TVMArray*>(stack_value.v_handle);
  auto* data_ptr = getPtr(stack_array[0].data,
                          stack_array[0].byte_offset);
  const ShapeTy data_shape = ShapeTy(stack_array[0].shape,
                                     stack_array[0].ndim);
  const ShapeTy data_stride = ShapeTy(stack_array[0].strides,
                                     stack_array[0].ndim);

  // output feature
  auto* output_ptr = getPtr(stack_array[1].data,
                          stack_array[1].byte_offset);
  const ShapeTy output_shape = ShapeTy(stack_array[1].shape,
                                     stack_array[1].ndim);
  const ShapeTy output_stride = ShapeTy(stack_array[1].strides,
                                     stack_array[1].ndim);

  /* tag */
  auto* arg_ptr = &stack_value;
  std::string DirectionTag =  Ptr2Str(arg_ptr[2].v_handle);
  std::string HardwareTag = Ptr2Str(arg_ptr[3].v_handle);

  assert(data_ptr);
  assert(output_ptr);
  assert(output_shape == data_shape);
  assert(DirectionTag.size());
  assert(HardwareTag.size());

  if (print_shape) {
    // prints the shape of data
    std::cout << "DMA:\n";
    std::cout << "\t";
    std::cout << "data size: " <<  data_shape.to_str() << "\n";
    std::cout << "\t";
    std::cout << "output size: " <<  output_shape.to_str() << "\n";
  }

  // Real movements
  for(int n = 0; n < output_shape.n; ++n) {
  for(int c = 0; c < output_shape.c; ++c) {
  for(int h = 0; h < output_shape.h; ++h) {
  for(int w = 0; w < output_shape.w; ++w) {
    const auto Iidx = data_shape.Idx(n, c, h, w, &data_stride);
    const auto Oidx = output_shape.Idx(n, c, h, w, &output_stride);
    output_ptr[Oidx] = data_ptr[Iidx];
  }}}}

  if (print_data) {
    auto f_s = std::string("dma.") + DirectionTag + HardwareTag;
    printTensor(f_s+".in.log", data_shape, data_ptr);
    printTensor(f_s+".out.log", output_shape, output_ptr);
  }
}

void dma2d_sync(TVMValue& stack_value, int arg_num) {
  dma2d_impl(stack_value, arg_num);
}

#define HardwareAllocationMethodImp(HW) \
void* HW##_malloc(unsigned long nbyte) {\
        auto* ptr = malloc(nbyte);\
        assert(ptr);\
        return ptr;\
}\
int HW##_free(void* ptr) {\
        free(ptr);\
        return 0;\
}

#define HardwareAsyncMethodImp(HW, dl_num) \
static RegIFS HW##_reg;\
void HW##2d(TVMValue& stack_value, int arg_num) {\
  if (IsBlocking) {\
    HW##2d_impl(stack_value, arg_num);\
  } else {\
    auto* clone_stack_value = cloneTensorArgs(stack_value, arg_num, dl_num);\
    HW##_reg.val = clone_stack_value;\
    HW##_reg.num = arg_num;\
  }\
}\
void HW##_wait() {\
  if (!IsBlocking) {\
    assert(HW##_reg.num != 0);\
    HW##2d_impl(*(HW##_reg.val), HW##_reg.num);\
    freeTensor(HW##_reg.val, dl_num);\
    HW##_reg.num = 0;\
  }\
}


HardwareAllocationMethodImp(global)
HardwareAllocationMethodImp(conv)
HardwareAllocationMethodImp(relu)
HardwareAllocationMethodImp(pool)
HardwareAllocationMethodImp(norm)

HardwareAsyncMethodImp(relu, 2)
HardwareAsyncMethodImp(pool, 2)
HardwareAsyncMethodImp(dma, 2)
HardwareAsyncMethodImp(norm, 4)
HardwareAsyncMethodImp(add, 3)

