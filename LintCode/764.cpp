/*764. 计算圆周长和面积
* 给定半径r，返回圆的周长nums[0]和面积nums[1].结果保留了两位小数.
*/

#include <iostream>
using namespace std;
#include <vector>

class Solution {
public:
	/**
	 * @param r: a Integer represent radius
	 * @return: the circle's circumference nums[0] and area nums[1]
	 */
	vector<double> calculate(int r) {
		// write your code here
		vector<double> vec;
		vec.push_back(2 * 3.14 * r);
		vec.push_back(3.14 * r * r);
		return vec;
	}
};

int main() {
	vector<double> vec = Solution().calculate(2);
	for (auto val : vec)
	{
		cout << val << " ";
	}

	return 0;
}