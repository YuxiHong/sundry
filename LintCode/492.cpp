/*492. 队列维护
* Implement a Queue by linked list. Support the following basic methods:
* 1.enqueue(item). Put a new item in the queue.
* 2.dequeue(). Move the first item out of the queue, return it.
*/

#include <iostream>
using namespace std;

//Definition of singly - linked - list:
class ListNode {
public:
	int val;
	ListNode* next;
	ListNode(int val) {
		this->val = val;
		this->next = nullptr;
	}
};

class MyQueue {
	ListNode* head, * end;

public:
	MyQueue() {//必须放到public
		// initialize
		head = end = nullptr;
	}
	/*
	 * @param item: An integer
	 * @return: nothing
	 */
	void enqueue(int item) {
		// write your code here			
		if (!head) {
			end = new ListNode(item);
			head = end;
		}
		else {
			end->next = new ListNode(item);
			end = end->next;
		}
	}

	/*
	 * @return: An integer
	 */
	int dequeue() {
		// write your code here 
		ListNode* temp = head;
		head = head->next;
		int t = temp->val;
		delete temp;
		return t;
	}
};

int main() {
	MyQueue que;
	que.enqueue(1);
	que.enqueue(2);
	que.enqueue(3);
	cout << que.dequeue() << endl; // return 1
	que.enqueue(4);
	cout << que.dequeue() << endl; // return 2

	return 0;
}