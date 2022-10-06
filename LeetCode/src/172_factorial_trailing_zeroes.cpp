/*172. Factorial Trailing Zeros
* Given an integer n, return the number of trailing zeroes in n!.
* Follow up: Could you write a solution that works in logarithmic time complexity?
* Constraints:0 <= n <= 10^4
*/

#include <iostream>
using namespace std;

class Solution
{
public:
	int trailingZeros(int n)
	{
		int cnt = 0;
		while (n)
		{
			cnt += n / 5;
			n /= 5;
		}
		return cnt;
	}
};

int main()
{
	//5的倍数数量+5^2的倍数数量+5^3.....
	cout << Solution().trailingZeros(125) << endl;

	return 0;
}