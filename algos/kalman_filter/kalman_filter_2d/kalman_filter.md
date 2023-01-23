# 卡尔曼滤波

reference：
https://www.bilibili.com/video/BV1dV411B7ME

## 理论

### 建模

根据现代控制理论对被测系统进行建模，写成 $ X_{k} = AX_{k-1} + W_{k-1} $ 的形式：

对于二维线性系统，状态方程为：
$$
\begin{bmatrix}
x_{1,k} \\
x_{2,k} \\
\end{bmatrix}=A
\begin{bmatrix}
x_{1,k-1} \\
x_{2,k-1} \\
\end{bmatrix}+
\begin{bmatrix}
w_{1,k-1} \\
w_{2,k-1} \\
\end{bmatrix}
$$

其中系统噪声：
$$ p(w) \sim N(0,Q) $$

测量方程为：
$$
\begin{bmatrix}
z_{1,k} \\
z_{2,k} \\
\end{bmatrix}=H
\begin{bmatrix}
x_{1,k} \\
x_{2,k} \\
\end{bmatrix}+
\begin{bmatrix}
v_{1,k} \\
v_{2,k} \\
\end{bmatrix}
$$

其中测量噪声：
$$ p(v) \sim N(0,R) $$

### 预测

使用 $ k-1 $ 时刻的估计值，根据状态方程预测到 $ k $ 时刻：
$$ \hat X_{k}^{-} = A \hat X_{k-1} \tag{1.1}$$

使用 $ k-1 $ 时刻的估计方差矩阵，根据状态方程预测到 $ k $ 时刻：
$$ P_{k}^{-} = AP_{k-1}A^{T} + Q \tag{1.2}$$

### 校正

计算卡尔曼增益：
$$ K_{k} = P_{k}^{-}H^{T} (HP_{k}^{-}H^{T}+R)^{-1} \tag{1.3}$$

更新系统状态估计：
$$ \hat X_{k} = \hat X_{k}^{-} + K_{k}(Z_{k}-H \hat X_{k}^{-})
\tag{1.4}$$

更新估计的噪声方差：
$$ P_{k}^ = (I - K_{k}H) P_{k}^{-} \tag{1.5}$$

## 实例

对于一匀速运动的小车，应用卡尔曼滤波。

令：
$$
\begin{bmatrix}
distance \\
velocity \\
\end{bmatrix}=
\begin{bmatrix}
x_{1} \\
x_{2} \\
\end{bmatrix}
$$

状态方程为：
$$
\begin{bmatrix}
x_{1,k} \\
x_{2,k} \\
\end{bmatrix}=
\begin{bmatrix}
1 & 1 \\
0 & 1 \\
\end{bmatrix}
\begin{bmatrix}
x_{1,k-1} \\
x_{2,k-1} \\
\end{bmatrix}+
\begin{bmatrix}
w_{1,k-1} \\
w_{2,k-1} \\
\end{bmatrix}
$$

测量方程为：
$$
\begin{bmatrix}
z_{1,k} \\
z_{2,k} \\
\end{bmatrix}=
\begin{bmatrix}
1 & 0 \\
0 & 1 \\
\end{bmatrix}
\begin{bmatrix}
x_{1,k} \\
x_{2,k} \\
\end{bmatrix}+
\begin{bmatrix}
v_{1,k} \\
v_{2,k} \\
\end{bmatrix}
$$

给定：
$$
Q =
\begin{bmatrix}
0.1 & 0 \\
0 & 0.1 \\
\end{bmatrix}
$$
$$
R =
\begin{bmatrix}
1 & 0 \\
0 & 1 \\
\end{bmatrix}
$$

核心代码

```python
# predict state & covariance
x_pre = a * x_estimate
p_pre = a * p * a.T + q

# calculate kalman gain
k = p_pre * h.T * (h * p_pre * h.T + r).I

# update state & covariance estimate
x_estimate = x_pre + k * (z - h * x_pre)
p = (np.eye(2) - k * h) * p_pre
```