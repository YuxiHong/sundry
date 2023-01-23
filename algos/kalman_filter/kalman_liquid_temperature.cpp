#include <iostream>
#include <vector>

using namespace std;

// 卡尔曼滤波-估计水箱中水的温度
// 参考https://www.kalmanfilter.net/kalman1d.html
int main()
{
    // 假设模型准确，过程噪声方差 ℃^2
    double q = 0.0001;
    // 测量间隔时间 s
    double dt = 5.0;
    // 液体真实温度 ℃
    const vector<double> kTrueTemperature = {49.979, 50.025, 50.0, 50.003, 49.994, 50.002, 49.999, 50.006, 49.998, 49.991};
    // 温度计测量误差标准差 ℃
    const double kMeasurementStdDeviation = 0.1;
    // 测量数据集 ℃
    vector<double> measurement_set = {49.95, 49.967, 50.1, 50.106, 49.992, 49.819, 49.933, 50.007, 50.023, 49.99};
    // 初始状态估计值 ℃
    vector<double> x_estimate = {10.0};
    // 人的高度估计误差标准差 ℃
    const double kEstimateStdDeviation = 100.0;
    // 初始估计误差 ℃^2
    vector<double> p_estimate = {kEstimateStdDeviation * kEstimateStdDeviation};
    // 初始状态预测值 ℃
    auto x_predict = x_estimate;
    // 初始估计误差预测值 ℃^2
    vector<double> p_predict = {p_estimate[0] + q};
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
        p_predict.push_back(p_estimate[i + 1] + q);
    }

    cout << "状态估计值\t"
         << "k" << endl;

    for (size_t i = 0; i < x_estimate.size(); ++i)
    {
        cout << x_estimate[i] << "\t\t" << k[i] << endl;
    }

    return 0;
}