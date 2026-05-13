#pragma once
#include <eigen3/Eigen/Eigen>

#include "hat/core/state.hpp"

namespace hat {

namespace gaussian {

// void _correct_impl(const Eigen::Ref<const Eigen::VectorXd>& state,
//                    const Eigen::Ref<const Eigen::MatrixXd>& covariance,
//                    const Eigen::Ref<const Eigen::VectorXd>& observation,
//                    const Eigen::Ref<const Eigen::VectorXd>& observation_covariance,
//                    Eigen::Ref<Eigen::VectorXd> corrected_state,
//                    Eigen::Ref<Eigen::MatrixXd> corrected_covariance);

void correct(const Eigen::Ref<const Eigen::VectorXd>& state,
             const Eigen::Ref<const Eigen::MatrixXd>& covariance,
             const Eigen::Ref<const Eigen::VectorXd>& observation,
             const Eigen::Ref<const Eigen::VectorXd>& observation_covariance,
             const Eigen::Ref<const Eigen::VectorXd>& observation_model,
             Eigen::Ref<Eigen::VectorXd> corrected_state,
             Eigen::Ref<Eigen::MatrixXd> corrected_covariance);

// void _predict_impl(const Eigen::Ref<const Eigen::VectorXd>& state,
//                    const Eigen::Ref<const Eigen::MatrixXd>& covariance,
//                    const Eigen::Ref<const Eigen::MatrixXd>& evolution_matrix,
//                    const Eigen::Ref<const Eigen::MatrixXd>& process_covariance,
//                    Eigen::Ref<Eigen::VectorXd> predicted_state,
//                    Eigen::Ref<Eigen::MatrixXd> predicted_covariance);

void predict(const Eigen::Ref<const Eigen::VectorXd>& state,
             const Eigen::Ref<const Eigen::MatrixXd>& covariance,
             const Eigen::Ref<const Eigen::MatrixXd>& evolution_matrix,
             const Eigen::Ref<const Eigen::MatrixXd>& process_covariance,
             Eigen::Ref<Eigen::VectorXd> predicted_state,
             Eigen::Ref<Eigen::MatrixXd> predicted_covariance);

}  // namespace gaussian
}  // namespace hat
