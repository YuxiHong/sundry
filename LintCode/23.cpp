/*23. 判断数字与字母字符
* 给出一个字符c，你需要判断它是不是一个数字字符或者字母字符。
* 如果是，返回true，如果不是返回false。
*/

#include <iostream>
using namespace std;

class Solution {
public:
	/**
	 * @param c: A character.
	 * @return: The character is alphanumeric or not.
	 */
	bool isAlphanumeric(char c) {
		// write your code here
		if (c >= '0' && c <= '9' || c >= 'A' && c <= 'Z' || c >= 'a' && c <= 'z')
			return true;
		else
			return false;
	}
};

int main() {
	cout << Solution().isAlphanumeric('1') << endl;

	return 0;
}