#pragma once
#include <string>

namespace hat {

class UUID : public std::string {
 public:

  std::string hash() const;

  bool operator==(const UUID &other) const
  {
    return hash() == other.hash();
  }
};

}  // namespace hat
