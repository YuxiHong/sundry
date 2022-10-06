/*BC3 有容乃大
* 确定不同整型数据类型在内存中占多大（字节），输出不同整型数据类型在内存中占多大（字节）。
*/

#include <iostream>

int main() {
	std::cout << "The size of short is " << sizeof(short) << " bytes." << std::endl;
	std::cout << "The size of int is " << sizeof(int) << " bytes." << std::endl;
	std::cout << "The size of long is " << sizeof(long) << " bytes." << std::endl;
	std::cout << "The size of long long is " << sizeof(long long) << " bytes." << std::endl;

	return 0;
}