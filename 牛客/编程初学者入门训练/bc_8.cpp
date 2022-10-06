/*BC8 十六进制转十进制
* BoBo写了一个十六进制整数ABCDEF，他问KiKi对应的十进制整数是多少。
*/

#include <iostream>
#include <iomanip>

int main()
{
	int val = 0xABCDEF;
	//setw是cpp内置的设置输出位宽的函数，cout能自动以十进制输出
	std::cout << std::setw(15) << val << std::endl;

	return 0;
}