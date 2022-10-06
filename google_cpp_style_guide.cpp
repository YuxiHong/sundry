#include <iostream>
using namespace std; // 行末注释空两格，一行代码不超过80个字符

// 常量名称在前面加k
const int kDaysInAWeek = 7;

// 类型名称
class HyxHa
{
    // 类成员变量名称
    int a_variable_ = 4;
};

// 结构体名称
struct HyxHyx
{
    // 普通变量和结构体成员变量名称
    int a_variable = 4;
};

// 函数代码不要超过40行
int AddTwoNum(int num_a, int num_b) // 函数名和参数名
{
    return num_a + num_b;
}

int main()
{
    cout << "网址：https://google.github.io/styleguide/cppguide.html" << endl;
    system("pause");
    return 0;
}