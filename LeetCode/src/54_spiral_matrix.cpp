/*54. Spiral Matrix
* Given an m x n matrix, return all elements of the matrix in spiral order.
*
* Constraints:
* m == matrix.length
* n == matrix[i].length
* 1 <= m, n <= 10
* -100 <= matrix[i][j] <= 100
*/

#include <iostream>
using namespace std;
#include <vector>

class Solution {
public:
	vector<int> spiralOrder(vector<vector<int>>& matrix) {
		vector<int> vec;

		if (matrix.empty())
			return vec;

		auto m = matrix.size();
		auto n = matrix[0].size();
		vec.reserve(m * n);

		int right = n, down = m - 1;//表示向右、向下需要存入的数字个数
		int left = n - 1, up = m - 2;//表示向左、向上需要存入的数字个数
		int i = 0, j = -1;

		while (true)
		{
			if (right > 0) {
				for (int k = 0; k < right; k++)
				{
					j++;
					vec.emplace_back(matrix[i][j]);
				}
				right -= 2;
			}
			else
				break;

			if (down > 0) {
				for (int k = 0; k < down; k++)
				{
					i++;
					vec.emplace_back(matrix[i][j]);
				}
				down -= 2;
			}
			else
				break;

			if (left > 0) {
				for (int k = 0; k < left; k++)
				{
					j--;
					vec.emplace_back(matrix[i][j]);
				}
				left -= 2;
			}
			else
				break;

			if (up > 0) {
				for (int k = 0; k < up; k++)
				{
					i--;
					vec.emplace_back(matrix[i][j]);
				}
				up -= 2;
			}
			else
				break;
		}

		return vec;
	}
};

int main() {
	vector<vector<int>> mat = {
		{1, 2, 3},
		{4, 5, 6},
		{7, 8, 9}
	};

	vector<int> vec = Solution().spiralOrder(mat);
	for (auto num : vec)
	{
		cout << num << " ";
	}

	return 0;
}