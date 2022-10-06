/*344. Reverse String
* Write a function that reverses a string.
* The input string is given as an array of characters char[].
* Do not allocate extra space for another array,
* you must do this by modifying the input array in-place with
* O(1) extra memory.
* You may assume all the characters consist of printable ascii
* characters.
*/

#include <iostream>
using namespace std;
#include <vector>

class Solution {
public:
	void reverseString(vector<char>& s) {
		auto len = s.size();
		for (size_t i = 0; i < len / 2; i++) {
			swap(s[i], s[len - i - 1]);
		}
	}
};

int main() {
	vector<char> s = { 'h','e','l','l','o' };
	for (auto ch : s) {
		cout << ch;
	}
	cout << endl;

	Solution().reverseString(s);
	for (auto ch : s) {
		cout << ch;
	}
	return 0;
}