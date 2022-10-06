/*484. 交换数组两个元素
* 给你一个数组和两个索引，交换下标为这两个索引的数字
*/

#include <iostream>
using namespace std;
#include <vector>

class Solution {
public:
	/**
	 * @param A: An integer array
	 * @param index1: the first index
	 * @param index2: the second index
	 * @return: nothing
	 */
	void swapIntegers(vector<int>& A, int index1, int index2) {
		// write your code here
		int t;
		t = A[index1];
		A[index1] = A[index2];
		A[index2] = t;
	}
};

int main() {
	vector<int> A = { 1, 2, 3, 4 };
	int index1 = 2, index2 = 3;
	Solution().swapIntegers(A, index1, index2);

	for (int i = 0; i < A.size(); i++)
	{
		cout << A[i] << " ";
	}

	return 0;
}