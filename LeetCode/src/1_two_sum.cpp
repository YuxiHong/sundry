/*1. Two Sum
* Given an array of integers nums and an integer target,
* return indices of the two numbers such that they add up to target.
*
* You may assume that each input would have exactly one solution,
* and you may not use the same element twice.
*
* You can return the answer in any order.
*
* Constraints:
* 2 <= nums.length <= 10^3
* -10^9 <= nums[i] <= 10^9
* -10^9 <= target <= 10^9
* Only one valid answer exists.
*/

#include <iostream>
using namespace std;
#include <vector>
#include <unordered_map>

class Solution
{
public:
	vector<int> twoSum(vector<int>& nums, int target)
	{
		//提供一对一的哈希表
		unordered_map<int, int> hash_table;

		for (int i = 0; i < nums.size(); i++)
		{
			if (hash_table.find(target - nums[i]) != hash_table.end())
			{
				return { hash_table[target - nums[i]], i };
			}
			//未找到则放入哈希表中
			//此步应放在判断之后进行，防止target等于两倍自身大小时的错误
			hash_table[nums[i]] = i;
		}

		return {};
	}
};

int main()
{
	vector<int> nums = { 2, 7, 11, 15 }, vec;
	int target = 9;
	vec = Solution().twoSum(nums, target);
	for (auto index : vec)
	{
		cout << index << " ";
	}

	return 0;
}