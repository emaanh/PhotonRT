#pragma once

#include "tensor.hpp"

namespace photon {

Tensor matmul(const Tensor &a, const Tensor &b);
Tensor add(const Tensor &a, const Tensor &b);
Tensor relu(const Tensor &a);

} // namespace photon
