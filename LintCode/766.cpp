/*766. 闰年
* 判断给出的年份 n 是否为闰年. 如果 n 为闰年则返回 true
*/

#include <iostream>
using namespace std;

class Solution {
public:
	/**
	 * @param n: a number represent year
	 * @return: whether year n is a leap year.
	 */
	bool isLeapYear(int n) {
		// write your code here
		return(n % 4 == 0 && n % 100 != 0 || n % 400 == 0);
	}
};

int main() {
	cout << Solution().isLeapYear(2008) << " "
		<< Solution().isLeapYear(2021);

	return 0;
}