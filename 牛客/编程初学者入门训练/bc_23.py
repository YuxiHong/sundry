# BC23 时间转换
# 给定秒数seconds (0< seconds < 100,000,000)，把秒转化成小时、分钟和秒。

x = int(input())
print(x//3600, x % 3600//60, x % 3600 % 60)
