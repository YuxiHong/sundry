/* 128. Longest Consecutive Sequence
* Given an unsorted array of integers nums,
* return the length of the longest consecutive elements sequence.
*
* Constraints:
* 0 <= nums.length <= 10^4
* -10^9 <= nums[i] <= 10^9
*
* Follow up: Could you implement the O(n) solution?
*/

#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

class Solution {
public:
	int longestConsecutive(vector<int>& nums) {
		unordered_map<int, int> M;
		int m = 0;
		for (auto n : nums)
			if (M[n] == 0) {
				//M[n+1]为包含元素“n+1”的连续序列长度，M[n-1]为包含元素“n-1”的连续序列长度
				//M[n]为M[n-1]和M[n+1]之和+1
				//同步M[n]的值给n所在连续序列的首末位置
				m = max(M[n + M[n + 1]] = M[n - M[n - 1]] = M[n] = M[n + 1] + M[n - 1] + 1, m);
			}
		return m;
	}
};

int main()
{
	vector<int> nums = { 100, 4, 200, 1, 3, 2 };
	cout << Solution().longestConsecutive(nums) << endl;

	return 0;
}
