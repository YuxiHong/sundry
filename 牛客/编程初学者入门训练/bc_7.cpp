/*BC7 缩短二进制
* 我们处理的整数通常用十进制表示，在计算机内存中是以二进制补码形式存储，
* 但通常二进制表示的整数比较长，为了便于在程序设计过程中理解和处理数据，
* 通常采用八进制和十六进制，缩短了二进制补码表示的整数，但保持了二进制数的表达特点。
* 请输出十进制整数1234对应的八进制和十六进制。
*/

#include <iostream>

int main() {
	int val = 1234;
	//启用showbase显示进制并用uppercase设置前导大写，最后分别用八进制和十六进制输出即可
	std::cout.setf(std::ios::showbase | std::ios::uppercase);
	std::cout << std::oct << val << " " << std::hex << val << std::endl;
	return 0;
}