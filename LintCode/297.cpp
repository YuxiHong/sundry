/*297. 寻找最大值
* 寻找 n 个数中的最大值。
*/

#include <iostream>
using namespace std;
#include <vector>

class Solution {
public:
	/**
	 * @param nums: the list of numbers
	 * @return: return the maximum number.
	 */
	int maxNum(vector<int>& nums) {
		// write your code here
		int maxNum = nums[0];
		for (size_t i = 1; i < nums.size(); i++)
			maxNum = max(maxNum, nums[i]);
		return maxNum;
	}
};

int main() {
	vector<int> v = { 1,2,3,4,5 };
	cout << Solution().maxNum(v) << endl;

	return 0;
}