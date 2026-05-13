#include "observation.hpp"
#include "state.hpp"
#include "time.hpp"

namespace hat {

namespace core {

/**
 * @brief Abstract base class for all kernels in the HAT framework.
 *
 * This class serves as a base for all kernel implementations, providing a common interface.
 *
 * A kernel is a fundamental component in the HAT framework, responsible for
 * defining the behavior of various operations such as prediction and correction.
 * It defines how to "run" the filter(s) and how to handle the state and covariance
 * updates.
 */
class Kernel {
 public:

  virtual ~Kernel() = default;

  /**
   * Inserts an observation into the kernel.
   *
   * Implementations of this method should handle the addition of
   * observations to the kernel's internal state, and wether it
   * should trigger a prediction or correction step.
   *
   * @param obs The observation to be added.
   */
  virtual void addObservation(const Observation& obs) = 0;

  /** * @brief Updates the kernel's state based on the current time.
   *
   * Implementations of this method should handle the logic
   * for updating the kernel's state based on the
   * current time point.
   * * @param time The current time point to update the kernel's state.
   */
  virtual void updateTime(const TimePoint& time) = 0;

  virtual State getEstimate() = 0;
};
}  // namespace core
}  // namespace hat
