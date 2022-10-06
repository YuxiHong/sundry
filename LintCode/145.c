/* 145. 大小写转换
* 将一个字符由小写字母转换为大写字母
*/

#include <stdio.h>

char lowercaseToUppercase(char character) {
	return (char)(character - 32);
}

int main()
{
	printf("%c", lowercaseToUppercase('q'));
	return 0;
}