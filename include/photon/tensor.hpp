#pragma once

#include "dtype.hpp"
#include <cstddef>
#include <sys/resource.h>
#include <vector>

namespace photon {

enum class Device { CPU, GPU };

struct Buffer {
  void *mData;
  std::size_t mLen;
};

// template <typename dataType>
struct Tensor {
  std::vector<std::uint64_t> mShape;
  DType mDataType;
  Buffer mBuffer;
  Device mDevice;
};

} // namespace photon
