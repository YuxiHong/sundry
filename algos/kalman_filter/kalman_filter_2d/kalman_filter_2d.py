import matplotlib.pyplot as plt
import numpy as np


# 2d kalman filter
class KalmanFilter2D:
    """A 2d kalman filter"""

    def __init__(self, matrix_a, matrix_h, matrix_q, matrix_r):
        # System parameters
        self.a_ = matrix_a
        self.h_ = matrix_h
        self.q_ = matrix_q
        self.r_ = matrix_r

        # init x_estimate & p
        # x = [distance, velocity]^T, set init estimate value
        # p = covariance matrix of x_estimate, set init estimate value
        self.x_estimate_ = np.matrix([[0],
                                      [1]])
        self.p_ = np.matrix([[1, 0],
                             [0, 1]])

        # init x_pre & p_pre
        self.x_pre_ = self.a_ * self.x_estimate_
        self.p_pre_ = self.a_ * self.p_ * self.a_.T + self.q_

        # init k
        self.k_ = self.p_pre_ * self.h_.T * (self.h_ * self.p_pre_ * self.h_.T + self.r_).I

    def run(self, measurement):
        self.predict()
        self.calculate_k()
        self.update(measurement)

    def predict(self):
        # predict state & covariance
        self.x_pre_ = self.a_ * self.x_estimate_
        self.p_pre_ = self.a_ * self.p_ * self.a_.T + self.q_

    def calculate_k(self):
        # calculate kalman gain
        self.k_ = self.p_pre_ * self.h_.T * (self.h_ * self.p_pre_ * self.h_.T + self.r_).I

    def update(self, measurement):
        # update state & estimate covariance
        self.x_estimate_ = self.x_pre_ + self.k_ * (measurement - self.h_ * self.x_pre_)
        self.p_ = (np.eye(2) - self.k_ * self.h_) * self.p_pre_


# Data generator
class DataGenerator:
    """A Data generator"""

    def __init__(self, matrix_a, matrix_h, matrix_q, matrix_r):
        # System parameters
        self.a_ = matrix_a
        self.h_ = matrix_h
        self.q_ = matrix_q
        self.r_ = matrix_r

        # init the real value list
        self.x_real_list_ = [np.matrix([[0],
                                        [1]])]
        # init the system error w
        self.system_error_list_ = [np.matrix([[np.random.normal(0, np.sqrt(self.q_[0, 0]))],
                                              [np.random.normal(0, np.sqrt(self.q_[1, 1]))]])]
        # init the measurement list
        self.x_measurement_list_ = [np.matrix([[np.nan],
                                               [np.nan]])]

        # init the measurement error v
        self.measurement_error_list_ = [np.matrix([[np.nan],
                                                   [np.nan]])]

    def run(self, length):
        # the length include the initial data
        for data_index in range(1, length):
            # calculate & add x_real_k
            x_real_k = self.a_ * self.x_real_list_[data_index - 1] + self.system_error_list_[data_index - 1]
            self.x_real_list_.append(x_real_k)

            # add system_error into list
            self.system_error_list_.append(np.matrix([[np.random.normal(0, np.sqrt(self.q_[0, 0]))],
                                                      [np.random.normal(0, np.sqrt(self.q_[1, 1]))]]))

            # add measurement_error into list
            self.measurement_error_list_.append(np.matrix([[np.random.normal(0, np.sqrt(self.r_[0, 0]))],
                                                           [np.random.normal(0, np.sqrt(self.r_[1, 1]))]]))

            # calculate & add x_measurement_k
            z_k = self.h_ * x_real_k + self.measurement_error_list_[data_index]
            self.x_measurement_list_.append(z_k)


# System parameters
a = np.matrix([[1, 1],
               [0, 1]])
h = np.eye(2)
q = np.matrix([[0.1, 0],
               [0, 0.1]])
r = np.matrix([[1, 0],
               [0, 1]])

# init data generator
data_make = DataGenerator(a, h, q, r)
# init kalman filter
kalman_filter = KalmanFilter2D(a, h, q, r)

# data simulation length
sim_length = 31

# run data generator
data_make.run(sim_length)

# init prediction result list
x_predict_list = [kalman_filter.x_pre_]

# init estimation result list
x_estimate_list = [kalman_filter.x_estimate_]

# run kalman filter
for index in range(1, sim_length):
    kalman_filter.run(data_make.x_measurement_list_[index])
    x_predict_list.append(kalman_filter.x_pre_)
    x_estimate_list.append(kalman_filter.x_estimate_)

# plot data preprocess
time_stamp = list(range(0, sim_length))

distance_real_list = []
distance_measurement_list = []
distance_predict_list = []
distance_estimate_list = []

velocity_real_list = []
velocity_measurement_list = []
velocity_predict_list = []
velocity_estimate_list = []

for index in range(0, sim_length):
    distance_real_list.append(data_make.x_real_list_[index][0, 0])
    distance_measurement_list.append(data_make.x_measurement_list_[index][0, 0])
    distance_predict_list.append(x_predict_list[index][0, 0])
    distance_estimate_list.append(x_estimate_list[index][0, 0])

    velocity_real_list.append(data_make.x_real_list_[index][1, 0])
    velocity_measurement_list.append(data_make.x_measurement_list_[index][1, 0])
    velocity_predict_list.append(x_predict_list[index][1, 0])
    velocity_estimate_list.append(x_estimate_list[index][1, 0])

# plot
fig1, d = plt.subplots()
fig2, v = plt.subplots()

# plot the real value
d.plot(time_stamp, distance_real_list, label='distance_real_value', linewidth=2.0, marker='.')
v.plot(time_stamp, velocity_real_list, label='velocity_real_value', linewidth=2.0, marker='.')

# plot the measurement value
d.plot(time_stamp, distance_measurement_list, label='distance_measurement_value', linewidth=2.0, marker='v')
v.plot(time_stamp, velocity_measurement_list, label='velocity_measurement_value', linewidth=2.0, marker='v')

# plot the prediction value
d.plot(time_stamp, distance_predict_list, label='distance_predict_value', linewidth=2.0, marker='s')
v.plot(time_stamp, velocity_predict_list, label='velocity_predict_value', linewidth=2.0, marker='s')

# plot the estimation value
d.plot(time_stamp, distance_estimate_list, label='distance_estimate_value', linewidth=2.0, marker='*')
v.plot(time_stamp, velocity_estimate_list, label='velocity_estimate_value', linewidth=2.0, marker='*')

# show legend
d.legend()
v.legend()

# set title
d.set_title('distance kalman filter')
v.set_title('velocity kalman filter')

# set label
d.set_xlabel('time_stamp')
d.set_ylabel('distance')

v.set_xlabel('time_stamp')
v.set_ylabel('velocity')

# save chart
fig1.savefig('distance_filter.png', dpi=300)
fig2.savefig('velocity_filter.png', dpi=300)

plt.show()
