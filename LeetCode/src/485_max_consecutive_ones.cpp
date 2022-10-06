/*485. Max Consecutive Ones
* Given a binary array, find the maximum number of consecutive 1s in this array.
* Note:
* The input array will only contain 0 and 1.
* The length of input array is a positive integer and will not exceed 10,000
*/

#include <iostream>
using namespace std;
#include <vector>

class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int sum = 0, maxNum = 0;
		auto len = nums.size();
		for (size_t i = 0; i < len; i++) {
			if (nums[i] == 1)
				sum++;
			else {
				maxNum = max(maxNum, sum);
				if (sum != 0)
					sum = 0;
			}

		}
		maxNum = max(maxNum, sum);

		return maxNum;
    }
};

int main() {
	vector<int> vec = { 1, 1, 0, 1, 1, 1 };

	cout << Solution().findMaxConsecutiveOnes(vec) << endl;

	return 0;
}