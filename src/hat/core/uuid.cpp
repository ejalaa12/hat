#include "hat/core/uuid.hpp"

namespace hat {

std::string UUID::hash() const
{
  return std::string(*this);
}

}  // namespace hat
