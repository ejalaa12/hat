#include <iostream>

template<typename T>
class Variable {
 public:

  virtual size_t size() = 0;
  T value;
};

template<typename T>
class Pose2D : public Variable<T> {};

template<typename T>
class Depth : public Variable<T> {};

int main(int argc, char** argv)

{
  (void) argc;
  (void) argv;

  std::cout << "Hello world" << std::endl;
  {
  }
  return 0;
}
