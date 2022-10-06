/*HJ1 字符串最后一个单词的长度
* 计算字符串最后一个单词的长度，单词以空格隔开。
*
* 输入一行字符串，非空，长度小于5000。
* 输出整数N，最后一个单词的长度。
*
* 时间限制：C/C++ 1秒，其他语言2秒
* 空间限制：C/C++ 32M，其他语言64M
*/
#include <stdio.h>

int main()
{
	char str[5000] = { 0 };
	int count = 0;
	int len = 0;
	int i = 0;

	gets(str);

	while (str[len] != '\0')
		len++;

	for (i = 0; i < len; i++)
	{
		if (str[len - i - 1] != ' ')
			count++;
		else
			break;
	}

	printf("%d\n", count);
	return 0;
}