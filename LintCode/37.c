/* 37. 反转一个3位整数
* 反转一个只有3位数的整数
*/

#include <stdio.h>

int reverseInteger(int number) {
    return number % 10 * 100 + number / 10 % 10 * 10 + number / 100;
}

int main() {
    printf("%d",reverseInteger(456));
	return 0;
}
