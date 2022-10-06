/*BC139 KiKi定义电子日历类
* KiKi学习了面向对象技术，学会了通过封装属性（变量）和行为（函数）定义类，现在他要设计一个电子日历类TDate。
* 它有3个私有数据成员：Month,Day,Year和若干个公有成员函数，要求：
* （1）带有默认形参值的构造函数，默认值为0, 0, 0；
* （2）输出日期函数，用“日/月/年”格式输出日期；
* （3）设置日期函数，从键盘输入年、月、日。
*/

#include <iostream>
using namespace std;

class TDate
{
	int Year;
	int Month;
	int Day;

public:
	TDate(int Year = 0, int Month = 0, int Day = 0) {
		this->Year = Year;
		this->Month = Month;
		this->Day = Day;
	}

	void setDate() {
		cin >> Year >> Month >> Day;
		return;
	}

	void printDate() {
		cout << Day << "/" << Month << "/" << Year;
	}
};

int main()
{
	TDate TD;
	TD.setDate();
	TD.printDate();

	return 0;
}