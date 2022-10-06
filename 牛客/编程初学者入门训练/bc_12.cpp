/*BC12 字符金字塔
* 输入一个字符，用它构造一个三角形金字塔。
*/

#include <iostream>

int main()
{
	char ch;
	std::cin >> ch;

	for (int i = 0; i < 5; i++) {
		for (int j = 0; j < 5 - i - 1; j++) {
			std::cout << " ";
		}
		for (int j = 0; j < i + 1; j++) {
			std::cout << ch << " ";
		}
		std::cout << std::endl;
	}

	return 0;
}