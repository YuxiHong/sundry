/*53. Maximum Subarray
* Given an integer array nums, find the contiguous subarray
* (containing at least one number) which has the largest sum
* and return its sum.
*
* Constraints:
* 1 <= nums.length <= 3 * 10^4
* -10^5 <= nums[i] <= 10^5
*
* Follow up: If you have figured out the O(n) solution,
* try coding another solution using the divide and conquer approach,
* which is more subtle.
*/

#include <iostream>
using namespace std;
#include <vector>

class Solution {
public:
	int maxSubArray(vector<int>& nums) {
		int sum = 0, maxSum = INT_MIN;
		auto s = nums.size();
		for (size_t i = 0; i < s; i++) {
			sum += nums[i];
			maxSum = max(maxSum, sum);
			sum = max(sum, 0);
		}
		return maxSum;
	}
};

int main() {
	vector<int> vec = { -2,2,-3,4,-1,2,1,-5,3 };
	cout << Solution().maxSubArray(vec) << endl;

	return 0;
}