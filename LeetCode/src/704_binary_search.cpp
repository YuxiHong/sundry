/*704. Binary Search
* Given an array of integers nums which is sorted in ascending order,
* and an integer target, write a function to search target in nums.
* If target exists, then return its index. Otherwise, return -1.
*
* Constraints:
* 1 <= nums.length <= 10^4
* -9999 <= nums[i], target <= 9999
* All the integers in nums are unique.
* nums is sorted in an ascending order.
*/

#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
	int search(vector<int>& nums, int target) {
		int left = 0;
		int right = nums.size() - 1;
		int mid;
		while (left < right) {
			mid = (right + left) / 2;
			if (nums[mid] < target) {
				left = mid + 1;
			}
			else {
				right = mid;
			}
		}
		if (nums[right] == target) { //循环后left=mid=right
			return right;
		}
		return -1;
	}
};

int main() {
	vector<int> vec = { 1, 2, 3, 3, 4, 5, 10 };
	cout << Solution().search(vec, 3) << endl;

	return 0;
}