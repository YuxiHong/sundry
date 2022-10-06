/*189. Rotate Array
* Given an array, rotate the array to the right by k steps, where k is non-negative.
* Follow up:
* Try to come up as many solutions as you can, there are at least 3 different ways 
* to solve this problem.
* Could you do it in-place with O(1) extra space?
*
* Constraints:
* 1 <= nums.length <= 2 * 10^4
* -2^31 <= nums[i] <= 2^31 - 1
* 0 <= k <= 10^5
*/

#include <iostream>
using namespace std;
#include <vector>

class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        auto len = nums.size();
		for (size_t i = 0; i < k; i++) {
			nums.insert(nums.begin(), nums[len - 1]);
			nums.pop_back();
		}	
    }
};

int main() {
	vector<int> vec = { 1,2,3,4,5,6,7 };
	vec = Solution().rotate(vec, 3);

	for (auto num : vec)
	{
		cout << num << " ";
	}

	return 0;
}