/*25. 打印X
* 输入一个正整数N， 你需要按如下方式返回一个字符串列表。
*/

#include <iostream>
using namespace std;
#include <string>
#include <vector>

class Solution {
public:
	/**
	 * @param n: An integer.
	 * @return: A string list.
	 */
	vector<string> printX(int n) {
		// write your code here.
		vector<string> vs(n);
		string str;
		for (int i = 0; i < n; i++)
		{
			for (int j = 0; j < n; j++)
			{
				if (i == j || j == n - 1 - i)
					vs[i].push_back('X');
				else
					vs[i].push_back(' ');
			}
		}
		return vs;
	}
};

int main() {
	int n = 5;
	for (size_t i = 0; i < n; i++)
		cout << Solution().printX(n)[i] << endl;

	return 0;
}