#pragma once
#include <array>

#include "hat/core/variable.hpp"

namespace hat {
namespace core {
template<size_t N>
class FixedSizeVariable : public Variable {
 public:

  const double *data() const override
  {
    data_.data();
  }

  double *data() override
  {
    return data_.data();
  }

  size_t size() const override
  {
    return N;
  }

 protected:

  std::array<double, N> data_;
};
}  // namespace core
}  // namespace hat
