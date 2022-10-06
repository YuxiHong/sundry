/*97. Interleaving String
* Given strings s1, s2, and s3, find whether s3 is formed
* by an interleaving of s1 and s2.
*
* An interleaving of two strings s and t is a configuration
* where they are divided into non-empty substrings such that:
* s = s1 + s2 + ... + sn
* t = t1 + t2 + ... + tm
* |n - m| <= 1
* The interleaving is s1 + t1 + s2 + t2 + s3 + t3 + ...
* or t1 + s1 + t2 + s2 + t3 + s3 + ...
* Note: a + b is the concatenation of strings a and b.
*
* Constraints:
* 0 <= s1.length, s2.length <= 100
* 0 <= s3.length <= 200
* s1, s2, and s3 consist of lower-case English letters.
*/

#include <iostream>
using namespace std;
#include <string>
#include <vector>

class Solution {
public:
	bool isInterleave(string s1, string s2, string s3) {
		auto len1 = s1.size();
		auto len2 = s2.size();
		auto len3 = s3.size();
		if (len1 + len2 != s3.size()) {
			return false;
		}

		vector <vector<bool>> dp(len1 + 1, vector<bool>(len2 + 1));
		dp[0][0] = true;//dp默认全为false，初始化dp[0][0]为true；
		for (size_t i = 1; i <= len1; i++) {
			dp[i][0] = dp[i - 1][0] && s1[i - 1] == s3[i - 1];
		}
		for (size_t i = 1; i <= len2; i++) {
			dp[0][i] = dp[0][i - 1] && s2[i - 1] == s3[i - 1];
		}

		for (size_t i = 1; i <= len1; i++) {
			for (size_t j = 1; j <= len2; j++) {
				//如果s1第i项等于s3第i+j项，且s3可以由s1的前i-1项和s2的前j项组成，
				//即dp[i - 1][j]=1。或者s2第j项等于s3第i+j项，
				//且s3可以由s1的前i项和s2的前j-1项组成，即dp[i][j-1]=1
				//都使dp[i][j]=true
				dp[i][j] = s1[i - 1] == s3[i + j - 1] && dp[i - 1][j] ||
					s2[j - 1] == s3[i + j - 1] && dp[i][j - 1];
			}
		}

		return dp[len1][len2];
	}
};

int main() {
	string s1 = "aabcc";
	string s2 = "dbbca";
	string s3 = "aadbbcbcac";
	cout << Solution().isInterleave(s1, s2, s3) << endl;

	return 0;
}