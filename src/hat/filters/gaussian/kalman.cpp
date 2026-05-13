#include "hat/filters/gaussian/kalman.h"

namespace hat {
namespace gaussian {

// using InnovationFunction = std::function<void(const Eigen::Ref<const Eigen::VectorXd>& state,
//                                               const Eigen::Ref<const Eigen::VectorXd>& obs,
//                                               Eigen::Ref<Eigen::VectorXd> innovation)>;
//
// void defaultInnovation(const Eigen::Ref<const Eigen::VectorXd>& state,
//                        const Eigen::Ref<const Eigen::VectorXd>& observation,
//                        Eigen::Ref<Eigen::VectorXd> innovation)
// {
//   innovation = observation - observation_model * state;
// }

void correct(const Eigen::Ref<const Eigen::VectorXd>& state,
             const Eigen::Ref<const Eigen::MatrixXd>& covariance,
             const Eigen::Ref<const Eigen::VectorXd>& observation,
             const Eigen::Ref<const Eigen::VectorXd>& observation_covariance,
             const Eigen::Ref<const Eigen::VectorXd>& observation_model,
             Eigen::Ref<Eigen::VectorXd> corrected_state,
             Eigen::Ref<Eigen::MatrixXd> corrected_covariance)
{
  auto innov = observation - observation_model * state;
  auto innov_covariance
    = observation_model * covariance * observation_model.transpose() + observation_covariance;
  auto kalman_gain = covariance * observation_model.transpose() * innov_covariance.inverse();

  const Eigen::MatrixXd I = Eigen::MatrixXd::Identity(covariance.rows(), covariance.cols());

  corrected_state = state + kalman_gain * innov;
  corrected_covariance = (I - kalman_gain * observation_model) * covariance;
}

void predict(const Eigen::Ref<const Eigen::VectorXd>& state,
             const Eigen::Ref<const Eigen::MatrixXd>& covariance,
             const Eigen::Ref<const Eigen::MatrixXd>& evolution_matrix,
             const Eigen::Ref<const Eigen::MatrixXd>& process_covariance,
             Eigen::Ref<Eigen::VectorXd> predicted_state,
             Eigen::Ref<Eigen::MatrixXd> predicted_covariance)
{
  // Runtime checks
  if (evolution_matrix.rows() != evolution_matrix.cols()) {
    throw std::invalid_argument("Evolution matrix must be square");
  }
  if (evolution_matrix.rows() != state.rows()) {
    throw std::invalid_argument("Evolution matrix and state vector size mismatch");
  }
  if (covariance.rows() != covariance.cols() || covariance.rows() != evolution_matrix.rows()) {
    throw std::invalid_argument("Covariance matrix size mismatch");
  }
  if (process_covariance.rows() != process_covariance.cols()
      || process_covariance.rows() != evolution_matrix.rows()) {
    throw std::invalid_argument("Process covariance matrix size mismatch");
  }
  if (predicted_state.size() != state.size()) {
    throw std::invalid_argument("Predicted state must have the same size as the state");
  }
  if (predicted_covariance.rows() != predicted_covariance.cols()
      || predicted_covariance.rows() != predicted_covariance.rows()) {
    throw std::invalid_argument("Predicted covariance matrix size mismatch");
  }

  predicted_state = evolution_matrix * state;
  predicted_covariance
    = evolution_matrix * covariance * evolution_matrix.transpose() + process_covariance;
}

}  // namespace gaussian
}  // namespace hat
