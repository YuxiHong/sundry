/*263. Ugly Number
* Given an integer n, return true if n is an ugly number.
*
* Ugly number is a positive number whose prime factors only include 2, 3, and/or 5.
*
* Constraints:
* -2^31 <= n <= 2^31 - 1
*/

#include <iostream>
using namespace std;

class Solution
{
public:
	bool isUgly(int n)
	{
		if (n == 0)
			return false;
		while (n % 2 == 0)
		{
			n /= 2;
		}
		while (n % 3 == 0)
		{
			n /= 3;
		}
		while (n % 5 == 0)
		{
			n /= 5;
		}
		if (n == 1)
			return true;
		else
			return false;
	}
};

int main()
{
	cout << Solution().isUgly(6) << endl;
	cout << Solution().isUgly(14);

	return 0;
}