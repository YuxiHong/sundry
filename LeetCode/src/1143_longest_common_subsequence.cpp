/* 1143. Longest Common Subsequence
* Given two strings text1 and text2, return the length of their
* longest common subsequence. If there is no common subsequence,
* return 0.
* A subsequence of a string is a new string generated from the original
* string with some characters (can be none) deleted without changing
* the relative order of the remaining characters.
*
* For example, "ace" is a subsequence of "abcde".
* A common subsequence of two strings is a subsequence that is
* common to both strings.
*
* Constraints:
* 1 <= text1.length, text2.length <= 1000
* text1 and text2 consist of only lowercase English characters.
*/

#include <iostream>
#include <string>
using namespace std;
#include <vector>

class Solution {
public:
	int longestCommonSubsequence(string text1, string text2) {
		int m = text1.length(), n = text2.length(); //获取字符串长度
		vector <vector<int>> dp(m + 1, vector<int>(n + 1));				//创建动态规划矩阵dp
		//memset(dp, 0, sizeof(dp));			//初始化dp
		for (int i = 1; i <= m; i++)		//逐行扫描，扫描后m行
		{
			for (int j = 1; j <= n; j++) //逐列扫描，扫描后n列
			{
				if (text1[i - 1] == text2[j - 1])
					dp[i][j] = dp[i - 1][j - 1] + 1; //若字符相同，则对角线数量+1
				else
					dp[i][j] = max(dp[i][j - 1], dp[i - 1][j]); //若字符不同，则取上一行和上一列的最大值
					//cout<<dp[i][j]<<" ";
			}
			//cout<<endl;
		}

		return dp[m][n];
	}
};

int main()
{
	string text1 = "abcde";
	string text2 = "aces";
	cout << Solution().longestCommonSubsequence(text1, text2) << endl;
	return 0;
}
