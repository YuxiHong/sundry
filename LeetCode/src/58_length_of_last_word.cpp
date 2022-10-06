/*58. Length of Last Word
* Given a string s consists of some words separated by spaces,
* return the length of the last word in the string.
* If the last word does not exist, return 0.
*
* A word is a maximal substring consisting of non-space characters only.
*
* Constraints:
* 1 <= s.length <= 10^4
* s consists of only English letters and spaces ' '.
*/

#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
	int lengthOfLastWord(string s) {
		int length = 0;
		for (int i = s.length() - 1; i >= 0; i--)
		{
			if (length == 0)
			{
				if (s[i] == ' ')
					continue;
				else
					length++;
			}
			else
			{
				if (s[i] == ' ')
					break;
				else
					length++;
			}
		}
		return length;
	}
};

int main()
{
	string s = " hello world ";
	cout << Solution().lengthOfLastWord(s) << endl;

	return 0;
}