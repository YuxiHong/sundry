import json
import matplotlib.pyplot as plt

from cluster import KMeans
from cluster import DBSCAN

# 读取json
filename1 = 'point_x.json'
filename2 = 'point_y.json'
with open(filename1) as file_obj:
    x_values = json.load(file_obj)

with open(filename2) as file_obj:
    y_values = json.load(file_obj)

# 聚类
# kMeans
k = 3
km = KMeans(k)
km.run(x_values, y_values)

# DBSCAN
epsilon = 20
min_points = 2
dbscan = DBSCAN(epsilon, min_points)
dbscan.run(x_values, y_values)
print(dbscan.group_num)

# 可视化
group1_x = []
group1_y = []
group2_x = []
group2_y = []
group3_x = []
group3_y = []
group4_x = []
group4_y = []
group5_x = []
group5_y = []
group6_x = []
group6_y = []
for index in range(0, len(x_values)):
    if km.own_flag_list[index] == 0:
        group1_x.append(x_values[index])
        group1_y.append(y_values[index])
    if km.own_flag_list[index] == 1:
        group2_x.append(x_values[index])
        group2_y.append(y_values[index])
    if km.own_flag_list[index] == 2:
        group3_x.append(x_values[index])
        group3_y.append(y_values[index])
    if dbscan.own_flag_list[index] == 1:
        group4_x.append(x_values[index])
        group4_y.append(y_values[index])
    if dbscan.own_flag_list[index] == 2:
        group5_x.append(x_values[index])
        group5_y.append(y_values[index])
    if dbscan.own_flag_list[index] == 3:
        group6_x.append(x_values[index])
        group6_y.append(y_values[index])

fig1, ax1 = plt.subplots(figsize=(4, 2), dpi=300)
fig2, ax2 = plt.subplots(figsize=(4, 2), dpi=300)

ax1.scatter(group1_x, group1_y, c='green', edgecolors='none', s=1)
ax1.scatter(group2_x, group2_y, c='blue', edgecolors='none', s=1)
ax1.scatter(group3_x, group3_y, c='red', edgecolors='none', s=1)
ax2.scatter(group4_x, group4_y, c='yellow', edgecolors='none', s=1)
ax2.scatter(group5_x, group5_y, c='cyan', edgecolors='none', s=1)
ax2.scatter(group6_x, group6_y, c='magenta', edgecolors='none', s=1)

# set title
ax1.set_title('KMeans')
ax2.set_title('DBSCAN')

# save chart
fig1.savefig('KMeans.png', dpi=300)
fig2.savefig('DBSCAN.png', dpi=300)

plt.show()
