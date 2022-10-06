/*28. Implement strStr()
* Implement strStr().
* Return the index of the first occurrence of needle in haystack,
* or -1 if needle is not part of haystack.
*
* Clarification:
* What should we return when needle is an empty string?
* This is a great question to ask during an interview.
* For the purpose of this problem, we will return 0
* when needle is an empty string.
* This is consistent to C's strstr() and Java's indexOf().
*
* Constraints:
* 0 <= haystack.length, needle.length <= 5 * 10^4
* haystack and needle consist of only lower-case English characters.
*/

#include <iostream>
using namespace std;
#include <string>
#include <vector>

class Solution {
public:
	//next表：在每个target串i位置之前的i个字符的公共前后缀的长度为next[i]
	vector<int> getNext(string needle)
	{
		auto len = needle.length();
		vector<int> next(len, -1);//主要是为了初始化next[0]=-1

		int p = -1;//k为每次寻找到的最大公共前后缀长度(也是位置)，初始化为-1

		for (size_t i = 1; i < len; i++)//i为next数组索引,初始化为1
		{
			if (p == -1 || needle[i - 1] == needle[p])
			{
				next[i] = p + 1;
				p++;
			}
			else
			{
				i--;
				p = next[p];
			}
		}

		return next;
	}

	//next表：在每个target串i位置之前的i个字符的公共前后缀的长度为next[i]
	vector<int> getNext1(string needle)
	{
		auto len = needle.length();
		vector<int> next(len, -1);//主要是为了初始化next[0]=-1

		size_t i = 1;//i为next数组索引,初始化为1
		int p = -1;//k为每次寻找到的最大公共前后缀长度(也是位置)，初始化为-1

		while (i < len)
		{
			if (p == -1 || needle[i - 1] == needle[p])
			{
				next[i] = p + 1;
				i++;
				p++;
			}
			else
			{
				p = next[p];
			}
		}

		return next;
	}

	int strStr(string haystack, string needle) {
		vector<int> next = getNext(needle);
		int slen = (int)haystack.length();
		int tlen = (int)needle.length();
		int i = 0;
		int j = 0;
		for (; i < slen - tlen + 1 && j < tlen;) {
			if (j == -1 || haystack[(size_t)i + j] == needle[j])
				j++;
			else {
				i = i + j - next[j];
				j = next[j];
			}
		}

		if (j == tlen)
			return i;
		else
			return -1;
	}

	int strStr1(string haystack, string needle) {
		vector<int> next = getNext(needle);
		int slen = (int)haystack.length(), i = 0;
		int tlen = (int)needle.length(), j = 0;
		while (i < slen && j < tlen)
			if (j == -1 || haystack[i] == needle[j]) {
				i++;
				j++;
			}
			else
				j = next[j];
		if (j == tlen)
			return i - j;
		else
			return -1;
	}

	int strStr2(string haystack, string needle) {
		vector<int> next = getNext(needle);
		int slen = (int)haystack.length();
		int tlen = (int)needle.length();
		int i = 0;
		int j = 0;
		for (; i < slen && j < tlen; i++, j++)
		{
			if (j != -1 && haystack[i] != needle[j]) {
				j = next[j];
				i--;
				j--;
			}
		}
		if (j == tlen)
			return i - j;
		else
			return -1;
	}
};

int main() {
	string haystack = "hello";
	string needle = "ll";

	//KMP构造next
	vector<int> next = Solution().getNext(needle);
	vector<int>::iterator it;
	for (it = next.begin(); it != next.end(); it++) {
		cout << *it << " ";
	}
	//KMP通过next查找字符
	cout << endl << Solution().strStr(haystack, needle) << " "
		<< Solution().strStr1(haystack, needle) << " "
		<< Solution().strStr2(haystack, needle);

	return 0;
}