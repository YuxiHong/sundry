/*HJ37 统计每个月兔子的总数
* 有一只兔子，从出生后第3个月起每个月都生一只兔子，
* 小兔子长到第三个月后每个月又生一只兔子，假如兔子都不死，问每个月的兔子总数为多少？
* 本题有多组数据。
*/

#include <iostream>

int main() {
	int month;
	while (std::cin >> month) {
		if (month == 1 || month == 2)
			return 1;

		int a = 1, b = 1, num = 2;
		for (int i = 3; i <= month; i++) {
			num = a + b;
			a = b;
			b = num;
		}
		std::cout << num << std::endl;
	}

	return 0;
}