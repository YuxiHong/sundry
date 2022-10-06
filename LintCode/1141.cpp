/*1141. 月份天数
* 给定年份和月份，返回这个月的天数。
*/

#include <iostream>
using namespace std;

class Solution {
public:
	/**
	 * @param year: a number year
	 * @param month: a number month
	 * @return: Given the year and the month, return the number of days of the month.
	 */
	int getTheMonthDays(int year, int month) {
		// write your code here
		int monthDays[] = { 29,31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
		if ((month == 2) && (year % 4 == 0 && year % 100 != 0 || year % 400 == 0))
			return monthDays[0];
		else
			return monthDays[month];
	}
};

int main() {
	cout << Solution().getTheMonthDays(2020, 2);

	return 0;
}