/*BC140 KiKi设计类继承
* KiKi理解了继承可以让代码重用，他现在定义一个基类shape，私有数据为坐标点x,y,
* 由它派生Rectangle类和Circle类，它们都有成员函数GetArea()求面积。
* 派生类Rectangle类有数据：矩形的长和宽；派生类Circle类有数据：圆的半径。
* Rectangle类又派生正方形Square类，定义各类并测试。输入三组数据，
* 分别是矩形的长和宽、圆的半径、正方形的边长，输出三组数据，
* 分别是矩形、圆、正方形的面积。圆周率按3.14计算。
*/

#include <iostream>
using namespace std;

//基类shape
class shape
{
	//私有数据为坐标点x,y
	int m_x;
	int m_y;

public:
	//为了实现重用，将求面积函数GetArea定义为纯虚函数
	virtual double GetArea() = 0;
};

//派生类Rectangle，继承shape
class Rectangle : public shape
{
	//私有成员长和宽。class默认为私有的
	double m_length;
	double m_width;

public:
	Rectangle() {}
	Rectangle(double length, double width) {
		this->m_length = length;
		this->m_width = width;
	}

	//虚函数，根据数据类型决定调用哪一个
	virtual double GetArea() {
		return m_length * m_width;
	}
};

class Circle :public shape
{
	double m_radius;//私有成员半径。class默认为私有的

public:
	Circle(double radius)
	{
		this->m_radius = radius;
	}

	virtual double GetArea() {//虚函数，根据数据类型决定调用哪一个
		return m_radius * m_radius * 3.14;
	}
};

class Square :public Rectangle
{
	double m_length;//私有成员边长。class默认为私有的
public:
	Square(double length)
	{
		this->m_length = length;
	}

	virtual double GetArea() {//虚函数，根据数据类型决定调用哪一个
		return m_length * m_length;
	}
};

int main()
{
	int l, w, r, ll;
	cin >> l >> w >> r >> ll;

	Rectangle rec(l, w);
	Circle cir(r);
	Square s(ll);

	cout << rec.GetArea() << endl;
	cout << cir.GetArea() << endl;
	cout << s.GetArea() << endl;

	return 0;
}