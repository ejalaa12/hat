#pragma once
#include <chrono>
#include <unordered_set>

#include "hat/core/observation_model.hpp"
#include "hat/core/time.hpp"
#include "hat/core/variable.hpp"

namespace hat {
namespace core {

class Observation {
 public:

  // Observation(const std::string& source, const Variable& variable)
  // {
  //   observed_variables_.insert(std::make_shared<Variable>(variable));
  // }
  //
  // virtual std::unordered_set<Variable::SharedPtr> getObservedVariables() const
  // {
  //   return observed_variables_;
  // }
  //
  // virtual TimePoint getTimestamp() const = 0;
  //
  // virtual ObservationModel getModel() const = 0;

 protected:

  std::unordered_set<Variable::SharedPtr> observed_variables_;
};
}  // namespace core

}  // namespace hat
