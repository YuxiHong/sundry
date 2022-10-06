/*BC11 学生基本信息输入输出
* 依次输入一个学生的学号，以及3科（C语言，数学，英语）成绩，在屏幕上输出该学生的学号，3科成绩。
*/

#include <iostream>
#include <iomanip>

int main()
{
    int num;
    char ch;
    float a[3];
    std::cin >> num >> ch >> a[0] >> ch >> a[1] >> ch >> a[2];

    std::cout << std::fixed;
    std::cout << "The each subject score of  No. " << num << " is " << std::setprecision(2) << a[0] << ", " << a[1] << ", " << a[2] << ".";

    return 0;
}