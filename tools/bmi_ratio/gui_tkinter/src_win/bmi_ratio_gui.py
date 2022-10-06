import tkinter as tk
import ctypes  # Windows下设置使用
import health

# 创建根窗口
root = tk.Tk()
# 调用api设置成由应用程序缩放
ctypes.windll.shcore.SetProcessDpiAwareness(1)
# 调用api获得当前的缩放因子
ScaleFactor = ctypes.windll.shcore.GetScaleFactorForDevice(0)
# 设置缩放因子
root.tk.call('tk', 'scaling', ScaleFactor/40)  # 直接运行设置为50，打包设置为40


# 设置窗口标题
root.title('健康计算器 by Hong Yuxi')

# 设置背景色，以“红色”为例
root["background"] = '#D24D57'

# 透明度的值是：0~1 可以是小数点，0：全透明；1：全不透明
root.attributes("-alpha", 0.9)

# 工具样式：True 只有退出按钮，也没有图标； False 正常的窗体样式
root.attributes("-toolwindow", False)

# 窗体置顶：True 所有窗口中处于最顶层；False 正常显示
root.attributes("-topmost", False)

# 设置图标
# root.iconbitmap('qq.ico')

# 调整窗口大小并居中
screen_width, screen_height = root.maxsize()  # 获取屏幕最大宽高
root_width = int((screen_width-400)/2)
root_height = int((screen_height-560)/2)
# 设置窗口大小为400x480，，与出现的位置距离窗体左上角（+400+480）
root.geometry(f'400x560+{root_width}+{root_height}')

# 设置能否调整窗口大小
root.resizable(width=False, height=False)  # False表示不可以缩放，True表示可以缩放

# 创建health的body对象（类内部已经初始化）
hyx = health.Body()

# 定义执行的函数


def command1():
    hyx.gender_ = radio_val.get()
    hyx.height_ = float(entry1.get())
    hyx.weight_ = float(entry2.get())
    hyx.waist_ = float(entry3.get())
    [str1, str2] = hyx.Evaluation()
    text.delete('0.0', tk.END)
    text.insert('insert', str1+'\n')
    text.insert('insert', '\n'+str2)


def command2():
    str_bmi = hyx.PrintIndicBmi()
    str_fat_rate = hyx.PrintIndicFatRate()
    text.delete('0.0', tk.END)
    text.insert('insert', '--------BMI评价标准：--------\n')
    text.insert('insert', str_bmi)
    text.insert('insert', '-------体脂率评价标准：-------\n')
    text.insert('insert', str_fat_rate)


# 添加标签
lable1 = tk.Label(root, text='性别', bg='#D24D57')
lable1.grid(row=0, column=0)  # row表示行，column表示列
lable2 = tk.Label(root, text='身高/cm', bg='#D24D57')
lable2.grid(row=1, column=0)
lable3 = tk.Label(root, text='体重/kg', bg='#D24D57')
lable3.grid(row=2, column=0)
lable4 = tk.Label(root, text='腰围/cm', bg='#D24D57')
lable4.grid(row=3, column=0)

# 添加单选按钮
radio_val = tk.StringVar()
radio_val.set('male')
radio1 = tk.Radiobutton(root, text="成年男性", variable=radio_val,
                        value='male', bg='#D24D57')
radio1.grid(row=0, column=1, ipadx=30)

radio2 = tk.Radiobutton(root, text="成年女性", variable=radio_val,
                        value='female', bg='#D24D57')
radio2.grid(row=0, column=2)

# 添加输入框
entry1 = tk.Entry(root, bg='#D24D57', width=8)
entry1.grid(row=1, column=1)
entry2 = tk.Entry(root, bg='#D24D57', width=8)
entry2.grid(row=2, column=1)
entry3 = tk.Entry(root, bg='#D24D57', width=8)
entry3.grid(row=3, column=1)

# 添加按钮，text表示按钮文本，bg、fg分别表示文本和背景颜色
button1 = tk.Button(root, text='查看健康状况', bg='#D24D57',
                    width=12, command=command1)
button1.grid(row=4, column=1)  # 放置按钮

button2 = tk.Button(root, text='查看标准', bg='#D24D57', command=command2)
button2.grid(row=4, column=2)

# 添加文本框
text = tk.Text(root, width=30, height=14,  bg='#D24D57')
text.grid(row=5, column=0, columnspan=3)


# start the program
root.mainloop()
