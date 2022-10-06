/*206. Reverse Linked List
* Given the head of a singly linked list,
* reverse the list, and return the reversed list.
*
* Constraints:
* The number of nodes in the list is the range [0, 5000].
* -5000 <= Node.val <= 5000
*
* Follow up: A linked list can be reversed either iteratively or
* recursively. Could you implement both?
*/

#include <iostream>
using namespace std;
#include <vector>

//Definition for singly-linked list.
struct ListNode {
	int val;
	ListNode* next;
	ListNode() : val(0), next(nullptr) {}
	ListNode(int x) : val(x), next(nullptr) {}
	ListNode(int x, ListNode* next) : val(x), next(next) {}
};

class Solution {
public:
	ListNode* reverseList(ListNode* head) {
		ListNode* newHead = nullptr;
		ListNode* temp;
		while (head) {
			temp = head->next;//保存指向下一节点的指针
			head->next = newHead;//断开指向下一节点的指针，指向上一节点
			newHead = head;//newHead保存指向当前节点的指针
			head = temp;//开始下一节点
		}
		return newHead;

	}
};

void printLinkList(ListNode* head) {
	while (head != NULL) {
		cout << head->val << " ";
		head = head->next;
	}
	cout << endl;
}

int main() {
	ListNode* a = new ListNode(1);
	ListNode* b = new ListNode(2);
	ListNode* c = new ListNode(3);
	ListNode* d = new ListNode(4);
	a->next = b;
	b->next = c;
	c->next = d;
	printLinkList(a);
	printLinkList(Solution().reverseList(a));

	return 0;
}