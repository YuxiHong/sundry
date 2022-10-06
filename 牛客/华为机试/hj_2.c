/*HJ2 计算字符个数
* 写出一个程序，接受一个由字母和数字组成的字符串，和一个字符，
* 然后输出输入字符串中含有该字符的个数。不区分大小写。
*
* 第一行输入一个有字母和数字以及空格组成的字符串，第二行输入一个字符。
* 输出输入字符串中含有该字符的个数。
*
* 时间限制：C/C++ 1秒，其他语言2秒
* 空间限制：C/C++ 32M，其他语言64M
*/
#include <stdio.h>

int main() {
	char str[5000];
	char ch;
	int n = 0;
	int count = 0;

	gets(str);
	ch = getchar();

	while (str[n] != '\0')
	{
		if (ch >= 'A' && ch <= 'Z')
		{
			if (str[n] == ch || str[n] == ch + 32)
				count++;
		}
		else if (ch >= 'a' && ch <= 'z')
		{
			if (str[n] == ch || str[n] == ch - 32)
				count++;
		}
		else
		{
			if (str[n] == ch)
				count++;
		}
		n++;
	}
	printf("%d", count);

	return 0;
}