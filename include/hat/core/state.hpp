#pragma once
#include <eigen3/Eigen/Eigen>
#include <initializer_list>
#include <unordered_set>

#include "hat/core/variable.hpp"

namespace hat {

namespace core {

class State {
 public:

  State() = default;
  State(std::initializer_list<Variable> init);

  /**
   * Read-only access to the vector representation of the state
   */
  const Eigen::Ref<Eigen::VectorXd>& vector() const;

  /**
   * Read-write access to the vector representation
   */
  Eigen::Ref<Eigen::VectorXd>& vector();

  Variable& getVariable();

  const Variable& getVariable() const;

 protected:

  // TODO: the set must be unique in terms of variables. We don't want
  // the state to hold two variables of the same nature and system_id.
  std::unordered_set<Variable::SharedPtr, Variable::HashFunction> vars_;
  Eigen::VectorXd vector_;
};
}  // namespace core

}  // namespace hat
