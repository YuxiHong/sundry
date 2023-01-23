#include <iostream>
#include <vector>

using namespace std;

// 卡尔曼滤波-估计建筑高度
// 参考https://www.kalmanfilter.net/kalman1d.html
int main()
{
    // 大楼真实高度 m
    const double kTrueHeight = 50.0;

    // 高度计测量误差标准差 m
    const double kMeasurementStdDeviation = 5.0;

    // 测量数据集 m
    vector<double> measurement_set = {48.54, 47.11, 55.01, 55.15, 49.89, 40.85, 46.72, 50.05, 51.27, 49.95};

    // 初始状态估计值 m
    vector<double> x_estimate = {60.0};

    // 人的高度估计误差标准差 m
    const double kEstimateStdDeviation = 15.0;

    // 初始估计误差 m^2
    vector<double> p_estimate = {kEstimateStdDeviation * kEstimateStdDeviation};

    // 初始状态预测值 m
    auto x_predict = x_estimate;

    // 初始估计误差预测值 m^2
    auto p_predict = p_estimate;

    // 卡尔曼增益
    vector<double> k = {1.0};

    // 开始迭代
    for (size_t i = 0; i < measurement_set.size(); ++i)
    {
        // 更新
        // 1.计算卡尔曼增益
        k.push_back(p_predict[i] / (p_predict[i] + kMeasurementStdDeviation * kMeasurementStdDeviation));

        // 2.估计当前状态
        auto innovation = measurement_set[i] - x_predict[i];
        x_estimate.push_back(x_predict[i] + k[i + 1] * innovation);

        // 3.更新当前的估计误差
        p_estimate.push_back((1 - k[i + 1]) * p_predict[i]);

        // 预测
        x_predict.push_back(x_estimate[i + 1]);
        p_predict.push_back(p_estimate[i + 1]);
    }

    cout << "状态估计值\t"
         << "k" << endl;

    for (size_t i = 0; i < x_estimate.size(); ++i)
    {
        cout << x_estimate[i] << "\t\t" << k[i] << endl;
    }

    return 0;
}