#include <chrono>

namespace hat {
namespace core {

// Useful type aliases for time-related operations
// TimePoint represents a point in time using steady_clock
using TimePoint = std::chrono::time_point<std::chrono::system_clock>;

// Duration represents a duration of time using steady_clock
// (e.g., the time elapsed between two TimePoints, in seconds)
using Duration = std::chrono::duration<double>;

}  // namespace core
}  // namespace hat

