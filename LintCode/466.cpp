/*466. 链表节点计数
* 计算链表中有多少个节点
*/

#include <iostream>
using namespace std;

//Definition of singly-linked-list:
class ListNode {
public:
	int val;
	ListNode* next;
	ListNode(int val) {
		this->val = val;
		this->next = NULL;
	}
};

class Solution {
public:
	/**
	 * @param head: the first node of linked list.
	 * @return: An integer
	 */
	int countNodes(ListNode* head) {
		// write your code here
		int cnt = 0;
		while (head != NULL) {
			cnt++;
			head = head->next;
		}
		return cnt;
	}
};

void printLinkList(ListNode* head) {
	while (head != NULL) {
		cout << head->val << " ";
		head = head->next;
	}
}

int main() {
	ListNode* a = new ListNode(1);
	ListNode* b = new ListNode(3);
	ListNode* c = new ListNode(5);
	a->next = b;
	b->next = c;

	printLinkList(a);

	cout << endl << Solution().countNodes(a) << endl;

	delete c;
	delete b;
	delete a;

	return 0;
}