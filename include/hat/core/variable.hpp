#pragma once
#include <hash_set>
#include <memory>
#include <string>

#include "hat/core/uuid.hpp"

namespace hat {
namespace core {

/**
 * A Variable is used to identify a value and physical property of a system.
 *
 * Therefore variables should provide the following attributes:
 * - nature (or type): a 3d position, a vertical position or a velocity ...
 *                     this represent one physical property
 * - an associated system_id: because multiple system can coexist,
 *                            but a system can only have one instance
 *                            of a physical property
 * - a value: to be the most general possible it should be scalar values for
 *            each dimension.
 *
 * Note that each variable also has a size, that should be known at compile
 * time. But we need a non-templated base-class for storing collections of
 * Variables.
 */
class Variable {
 public:

  using SharedPtr = std::shared_ptr<Variable>;

 public:

  Variable() = default;

  /**
   * Returns a unique name for this variable type
   *
   */
  // virtual std::string type() = 0;

  /**
   * Returns a read-only pointer to access the data
   *
   */
  virtual const double *data() const = 0;

  /**
   * Returns a read-write pointer to access the data
   */
  virtual double *data() = 0;

  /**
   * Returns the number of element or degree of freedom of this variable
   */
  virtual size_t size() const = 0;

  const UUID &uuid() const
  {
    return uuid_;
  }

  bool operator==(const Variable &other) const
  {
    return uuid() == other.uuid();
  }

 private:

  UUID uuid_;

 public:

  // To distinguish one variable from another, the hash function is based on
  // the variable's nature and system_id.
  struct HashFunction {
    size_t operator()(const Variable &var) const
    {
      return std::hash<std::string>()(var.uuid().hash());
    }
  };
};

}  // namespace core
}  // namespace hat

// namespace std {
// template<>
// struct hash<hat::Variable> {
//   std::size_t operator()(const hat::Variable &v) const
//   {
//     return std::hash<std::string>()(v.uuid());
//   }
// };
// }  // namespace std
