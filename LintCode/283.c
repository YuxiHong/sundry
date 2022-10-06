/* 283. 三数之中的最大值
* 给三个整数，求他们中的最大值。
*/

#include <stdio.h>

int maxOfThreeNumbers(int num1, int num2, int num3) {
	if (num1 > num2 && num1 > num3)
		return num1;
	if (num2 > num3)
		return num2;
	return num3;
}

int main()
{
	printf("%d", maxOfThreeNumbers(1, 9, 0));
	return 0;
}