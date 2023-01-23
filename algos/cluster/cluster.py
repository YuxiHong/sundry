import numpy as np
import random


class KMeans:
    """A k-means cluster"""

    def __init__(self, k=2):
        """init"""
        self.k_ = k
        self.center_list_x = [0] * k
        self.center_list_y = [0] * k
        self.own_flag_list = []

    def run(self, x_list, y_list):
        # init k points
        x_max = max(x_list)
        x_min = min(x_list)
        y_max = max(y_list)
        y_min = min(y_list)

        for index in range(0, self.k_):
            self.center_list_x[index] = random.uniform(x_min, x_max)
            self.center_list_y[index] = random.uniform(y_min, y_max)

        # iteration
        go_ahead = True

        while go_ahead:
            own_flag_list_old = self.own_flag_list.copy()
            # calculate distance
            dis_list = [0] * len(x_list)
            dis_matrix = []
            for k_index in range(0, self.k_):
                for index in range(0, len(x_list)):
                    dis_list[index] = (x_list[index] - self.center_list_x[k_index]) ** 2 + \
                                      (y_list[index] - self.center_list_y[k_index]) ** 2

                dis_matrix.append(dis_list.copy())

            # update group
            self.own_flag_list = [0] * len(x_list)
            dis_temp = [0] * self.k_
            for index in range(0, len(x_list)):
                for k_index in range(0, self.k_):
                    dis_temp[k_index] = dis_matrix[k_index][index]
                self.own_flag_list[index] = dis_temp.index(min(dis_temp))

            # judge whether we need go ahead
            if self.own_flag_list == own_flag_list_old:
                go_ahead = False
            else:
                # update center
                for k_index in range(0, self.k_):
                    x_temp = []
                    y_temp = []
                    for index in range(0, len(x_list)):
                        if self.own_flag_list[index] == k_index:
                            x_temp.append(x_list[index])
                            y_temp.append(y_list[index])

                    self.center_list_x[k_index] = np.mean(x_temp)
                    self.center_list_y[k_index] = np.mean(y_temp)


class DBSCAN:
    """A DBSCAN cluster"""

    def __init__(self, epsilon=1, min_points=2):
        """init"""
        self.epsilon_ = epsilon
        self.min_points_ = min_points
        self.own_flag_list = []
        self.is_visited_list = []
        self.group_num = 0
        self.add_group_num = False

    def run(self, x_list, y_list):
        # init
        if len(x_list) > 0:
            self.group_num = 1
            self.is_visited_list = [False] * len(x_list)
            self.own_flag_list = [0] * len(x_list)
        else:
            return

        # find the first not visited point
        first_not_visited_index = 0
        for index in range(0, len(x_list)):
            if not self.is_visited_list[index]:
                first_not_visited_index = index
                self.add_group_num = False
                self.find_connect_points(first_not_visited_index, x_list, y_list)
                if self.add_group_num:
                    self.group_num = self.group_num + 1

    def find_connect_points(self, current_index, x_list, y_list):
        connect_index_list = []
        # find the in range index for current index
        for index in range(0, len(x_list)):
            if index != current_index and not self.is_visited_list[index]:
                dist = (x_list[index] - x_list[current_index]) ** 2 + \
                       (y_list[index] - y_list[current_index]) ** 2
                if dist < self.epsilon_ ** 2:
                    connect_index_list.append(index)

        if len(connect_index_list) < self.min_points_:
            self.is_visited_list[current_index] = True
            return
        else:
            self.add_group_num = True
            # set current point status
            self.own_flag_list[current_index] = self.group_num
            self.is_visited_list[current_index] = True

            # set connected point status
            for index in range(0, len(connect_index_list)):
                self.own_flag_list[connect_index_list[index]] = self.group_num
                self.is_visited_list[connect_index_list[index]] = True

            # recursive connected point
            for index in range(0, len(connect_index_list)):
                self.find_connect_points(connect_index_list[index], x_list, y_list)
