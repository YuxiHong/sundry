/*766. Toeplitz Matrix
* Given an m x n matrix, return true if the matrix is Toeplitz. 
* Otherwise, return false.
* A matrix is Toeplitz if every diagonal from top-left to 
* bottom-right has the same elements.
*
* Constraints:
* m == matrix.length
* n == matrix[i].length
* 1 <= m, n <= 20
* 0 <= matrix[i][j] <= 99
*
*Follow up:
* What if the matrix is stored on disk, and the memory is limited 
* such that you can only load at most one row of the matrix into the memory at once?
* What if the matrix is so large that you can only load up a partial row 
* into the memory at once?
*/

#include <iostream>
using namespace std;
#include <vector>

class Solution {
public:
    bool isToeplitzMatrix(vector<vector<int>>& matrix) {
        auto M = matrix.size();
		auto N = matrix[0].size();

		for (size_t i = 0; i < M - 1; i++)
			for (size_t j = 0; j < N - 1; j++)
				if (matrix[i][j] != matrix[i + 1][j + 1])
					return false;

		return true;
    }
};

int main() {
	vector<vector<int>> mat = {
		{1,2,3,4},
		{5,1,2,3},
		{9,5,1,2}
	};

	cout << Solution().isToeplitzMatrix(mat) << endl;

	return 0;
}