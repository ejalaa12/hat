#include <eigen3/Eigen/Eigen>
#include <hat/filters/gaussian/kalman.h>

#include <gtest/gtest.h>

TEST(KalmanCore, Predict)
{
  {
    Eigen::MatrixXd F(3, 3);
    F << 1, 0, 0, 0, 1, 0, 0, 0, 1;

    Eigen::VectorXd x(3);
    x << 1, 2, 3;

    Eigen::MatrixXd P = Eigen::MatrixXd::Identity(3, 3);
    Eigen::MatrixXd Q = 0.1 * Eigen::MatrixXd::Identity(3, 3);

    Eigen::VectorXd x_pred(3);
    Eigen::MatrixXd P_pred(3, 3);

    hat::gaussian::predict(x, P, F, Q, x_pred, P_pred);
    EXPECT_EQ(x_pred, x);
  }

  {
    Eigen::MatrixXd A, P, Q, nP;
    Eigen::VectorXd x, nx;
    hat::gaussian::predict(x, P, A, Q, nx, nP);
  }
  {
    Eigen::Matrix3d A, P, Q, nP;
    Eigen::Vector3d x, nx;
    hat::gaussian::predict(x, P, A, Q, nx, nP);
  }
}

int main(int argc, char** argv)
{
  ::testing::InitGoogleTest(&argc, argv);
  return RUN_ALL_TESTS();
}
