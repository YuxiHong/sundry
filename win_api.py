import win32api
import wmi

myWmi = wmi.WMI()
for cls in myWmi.classes:
    print(cls)

# 打印处理器信息
# print(myWmi.Win32_Processor()[0])

# 打印制造商信息
# print(myWmi.Win32_ComputerSystem()[0])

# 打印系统信息
# print(myWmi.Win32_OperatingSystem()[0])

# 打印硬盘信息
# print(myWmi.Win32_DiskDrive()[0])
