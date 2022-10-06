/*802. 数独
* 编写一个程序，通过填充空单元来解决数独难题。
* 空单元由数字0表示。
* 你可以认为只有一个唯一的解决方案。
*/

#include <iostream>
using namespace std;
#include <vector>

class Solution {//您的提交打败了 3.02% 的提交!
public:
	bool isValid(vector<vector<int>> board, int row, int col, int num) {
		for (int i = 0; i < 9; i++) {
			if (// 判断board[row,col]所在行是否存在相同的数字num
				board[row][i] == num ||
				// 判断board[row,col]所在列是否存在相同的数字num
				board[i][col] == num ||
				// 判断board[row,col]所在九宫格是否存在相同的数字num
				board[(size_t)(row / 3) * 3 + i / 3][(size_t)(col / 3) * 3 + i % 3] == num) {
				return false;
			}
		}
		//目前board[row,col]填入val合法，返回true
		return true;
	}

	bool backTrack(vector<vector<int>>& board, int i, int j) {
		int m = 9, n = 9;
		// 到达第n列，越界，换到下一行第0列重新开始
		if (j == n) {
			return backTrack(board, i + 1, 0);
		}
		// 到达第m行，说明找到可行解，触发 base case
		if (i == m) {
			return true;
		}

		// 如果有预设数字，不用我们穷举
		if (board[i][j] != 0) {
			return backTrack(board, i, j + 1);
		}

		for (int num = 1; num <= 9; num++) {

			if (isValid(board, i, j, num)) {// 将合法的备选数字填入				
				board[i][j] = num;
			}
			else {// 如果遇到不合法的数字，就跳过
				continue;
			}

			// 如果找到一个可行解，立即结束
			if (backTrack(board, i, j + 1)) {
				return true;
			}
			// 撤回选择
			board[i][j] = 0;
		}
		// 穷举完1~9，依然没有找到可行解，此路不通
		return false;
	}

	/**
	 * @param board: the sudoku puzzle
	 * @return: nothing
	 */
	void solveSudoku(vector<vector<int>>& board) {
		// write your code here
		backTrack(board, 0, 0);
	}
};

class Solution1 {
public:
	/* 判断key填入n时是否满足条件 */
	bool isValid(vector<vector<int>>board, int n, int num)
	{
		/* 判断n所在行是否合法 */
		for (int i = 0; i < 9; i++)
		{
			/* j为n竖坐标 */
			int j = n / 9;
			if (board[j][i] == num) return false;
		}

		/* 判断n所在列是否合法 */
		for (int i = 0; i < 9; i++)
		{
			/* j为n横坐标 */
			int j = n % 9;
			if (board[i][j] == num) return false;
		}

		/* x为n所在的九宫格左顶点竖坐标 */
		int x = n / 9 / 3 * 3;

		/* y为n所在的小九宫格左顶点横坐标 */
		int y = n % 9 / 3 * 3;

		/* 判断n所在的小九宫格是否合法 */
		for (int i = x; i < x + 3; i++)
		{
			for (int j = y; j < y + 3; j++)
			{
				if (board[i][j] == num) return false;
			}
		}

		/* 全部合法，返回正确 */
		return true;
	}

	/* 深度优先搜索构造数独 */
	bool DFS(vector<vector<int>>& board, int n)
	{
		/* 所有的都符合，退出递归 */
		if (n > 80)
		{
			return true;
		}

		/* 当前位不为空时跳过 */
		if (board[n / 9][n % 9] != 0)
		{
			DFS(board, n + 1);
		}
		else
		{
			/* 否则对当前位进行枚举测试 */
			for (int i = 1; i <= 9; i++)
			{
				/* 满足条件时填入数字 */
				if (isValid(board, n, i))
				{
					board[n / 9][n % 9] = i;

					/* 继续搜索DFS(board, n + 1) */
					/* 返回时如果构造成功，则直接退出 */
					if (DFS(board, n + 1)) return true;

					/* 如果构造不成功，还原当前位 */
					board[n / 9][n % 9] = 0;
				}
			}
			// 穷举完1~9，依然没有找到可行解，此路不通
			return false;
		}
	}

	/**
	 * @param board: the sudoku puzzle
	 * @return: nothing
	 */
	void solveSudoku(vector<vector<int>>& board) {
		// write your code here		
		DFS(board, 0);
	}
};

class Solution2 {//您的提交打败了 2.16% 的提交!
public:
	bool isValid(vector<vector<int>> board, int row, int col, int num) {
		for (int i = 0; i < 9; i++) {
			if (// 判断board[row,col]所在行是否存在相同的数字num
				board[row][i] == num ||
				// 判断board[row,col]所在列是否存在相同的数字num
				board[i][col] == num ||
				// 判断board[row,col]所在九宫格是否存在相同的数字num
				board[(size_t)(row / 3) * 3 + i / 3][(size_t)(col / 3) * 3 + i % 3] == num) {
				return false;
			}
		}
		//目前board[row,col]填入val合法，返回true
		return true;
	}

	bool DFS(vector<vector<int>>& board) {
		for (int i = 0; i < 9; i++) {
			for (int j = 0; j < 9; j++) {
				if (board[i][j] == 0) {
					//进行试探，从1到9挨个试探
					for (int num = 1; num <= 9; num++) {
						if (isValid(board, i, j, num)) {
							board[i][j] = num;
							//如果当前board[i][j]填入num合法，则下探；不合法则回溯，恢复状态
							if (DFS(board)) {
								return true;
							}
							else {
								board[i][j] = 0;
							}
						}
					}
					return false;
				}
			}
		}

		return true;
	}

	/**
	 * @param board: the sudoku puzzle
	 * @return: nothing
	 */
	void solveSudoku(vector<vector<int>>& board) {
		// write your code here
		DFS(board);
	}
};

void printBoard(vector<vector<int>> board) {
	for (int i = 0; i < 9; i++)
	{
		for (int j = 0; j < 9; j++)
		{
			cout << board[i][j] << " ";
			if (j % 3 == 2)
			{
				cout << "  ";
			}
		}
		cout << endl;
		if (i % 3 == 2)
		{
			cout << endl;
		}
	}
}

int main() {
	vector<vector<int>> board = {
		{0, 0, 9, 7, 4, 8, 0, 0, 0},
		{7, 0, 0, 0, 0, 0, 0, 0, 0},
		{0, 2, 0, 1, 0, 9, 0, 0, 0},
		{0, 0, 7, 0, 0, 0, 2, 4, 0},
		{0, 6, 4, 0, 1, 0, 5, 9, 0},
		{0, 9, 8, 0, 0, 0, 3, 0, 0},
		{0, 0, 0, 8, 0, 3, 0, 2, 0},
		{0, 0, 0, 0, 0, 0, 0, 0, 6},
		{0, 0, 0, 2, 7, 5, 9, 0, 0}
	};

	vector<vector<int>> board_test = board;
	Solution().solveSudoku(board_test);
	cout << "Solution:" << endl;
	printBoard(board_test);

	vector<vector<int>> board_test1 = board;
	Solution1().solveSudoku(board_test1);
	cout << "Solution1:" << endl;
	printBoard(board_test1);

	vector<vector<int>> board_test2 = board;
	Solution2().solveSudoku(board_test2);
	cout << "Solution2:" << endl;
	printBoard(board_test2);

	return 0;
}