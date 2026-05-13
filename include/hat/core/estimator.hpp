#pragma once

#include "hat/core/observation.hpp"
#include "hat/core/state.hpp"
#include "hat/core/time.hpp"

namespace hat {
namespace core {

class Estimator {
 public:

  virtual void correct(const Observation& obs) = 0;

  virtual void predict(const TimePoint& time) = 0;

  virtual State getEstimate() = 0;
};
}  // namespace core
}  // namespace hat
