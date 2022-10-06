# BC18 计算带余除法
# 给定两个整数a和b (－10,000 < a,b < 10,000)，计算a除以b的整数商和余数。

a, b = input().split(' ')
a = int(a)
b = int(b)
print(str(a//b)+' '+str(a % b))
