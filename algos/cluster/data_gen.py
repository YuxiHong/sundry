import json
import matplotlib.pyplot as plt

from random_walk import RandomWalk

# 创建三个RandomWalk实例。
rw1 = RandomWalk(100, -100, 0)
rw1.fill_walk()

rw2 = RandomWalk(100, 100, 0)
rw2.fill_walk()

rw3 = RandomWalk(100, 0, 100)
rw3.fill_walk()

# 保存为json
x_values = rw1.x_values + rw2.x_values + rw3.x_values
y_values = rw1.y_values + rw2.y_values + rw3.y_values

filename1 = 'point_x.json'
filename2 = 'point_y.json'
with open(filename1, 'w') as file_obj:
    json.dump(x_values, file_obj)

with open(filename2, 'w') as file_obj:
    json.dump(y_values, file_obj)

# 可视化

fig, ax = plt.subplots(figsize=(4, 2), dpi=300)

ax.scatter(x_values, y_values, edgecolors='none', s=1)

fig.savefig('origin_points.png', dpi=300)

plt.show()
