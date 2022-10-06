/*7. Reverse Integer
* Given a signed 32-bit integer x, return x with its digits reversed.
* If reversing x causes the value to go outside the signed 32-bit
* integer range [-2^31, 2^31 - 1], then return 0.
* Assume the environment does not allow you to store 64-bit
* integers (signed or unsigned).
*
* Constraints:
* -2^31 <= x <= 2^31 - 1
*/

#include <iostream>
using namespace std;

class Solution {
public:
	int reverse(int x) {
		int y = 0;
		while (x) {
			if (y > INT_MAX / 10) return 0;
			if (y < INT_MIN / 10) return 0;

			y = y * 10 + x % 10;
			x /= 10;
		}
		return y;
	}
};

int main() {
	cout << Solution().reverse(422013) << endl;

	return 0;
}
