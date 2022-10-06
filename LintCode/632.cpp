/*632. 二叉树的最大节点
* 在二叉树中寻找值最大的节点并返回。
*/

#include <iostream>
using namespace std;

//Definition of TreeNode:
class TreeNode {
public:
	int val;
	TreeNode* left, * right;
	TreeNode(int val) {
		this->val = val;
		this->left = this->right = NULL;
	}
};

class Solution {
public:
	/*
	 * @param root: the root of tree
	 * @return: the max node
	 */
	TreeNode* maxNode(TreeNode* root) {
		// write your code here
		if (root == NULL)
			return root;

		TreeNode* left = maxNode(root->left);
		TreeNode* right = maxNode(root->right);
		return max(root, max(left, right));
	}

	TreeNode* max(TreeNode* a, TreeNode* b) {
		if (a == NULL)
			return b;
		if (b == NULL)
			return a;

		if (a->val > b->val)
			return a;
		return b;
	}
};

int main() {
	TreeNode* a = new TreeNode(1);
	TreeNode* b = new TreeNode(-5);
	TreeNode* c = new TreeNode(3);
	TreeNode* d = new TreeNode(1);
	TreeNode* e = new TreeNode(2);
	TreeNode* f = new TreeNode(-4);
	TreeNode* g = new TreeNode(-5);
	a->left = b;
	a->right = c;
	b->left = d;
	b->right = e;
	c->left = f;
	c->right = g;

	cout << Solution().maxNode(a)->val << endl;

	delete g;
	delete f;
	delete e;
	delete d;
	delete c;
	delete b;
	delete a;

	return 0;
}