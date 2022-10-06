/*BC9 printf的返回值
* KiKi写了一个输出“Hello world!”的程序，BoBo老师告诉他printf函数有返回值，
* 你能帮他写个程序输出printf(“Hello world!”)的返回值吗？
*/

#include <iostream>

int main()
{
	int r = printf("Hello world!");
	std::cout << std::endl << r << std::endl;

	return 0;
}