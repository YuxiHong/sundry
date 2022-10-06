/*232. Implement Queue using Stacks
* Implement a first in first out (FIFO) queue using only two stacks.
* The implemented queue should support all the functions of a normal
* queue (push, peek, pop, and empty).
*
* Implement the MyQueue class:
* void push(int x) Pushes element x to the back of the queue.
* int pop() Removes the element from the front of the queue and returns it.
* int peek() Returns the element at the front of the queue.
* boolean empty() Returns true if the queue is empty, false otherwise.
*
* Notes:
* You must use only standard operations of a stack,
* which means only push to top, peek/pop from top, size,
* and is empty operations are valid.
* Depending on your language, the stack may not be supported natively.
* You may simulate a stack using a list or deque (double-ended queue)
* as long as you use only a stack's standard operations.
*
* Follow-up: Can you implement the queue such that each operation is
* amortized O(1) time complexity? In other words, performing n
* operations will take overall O(n) time even if one of those
* operations may take longer.
*
* Constraints:
* 1 <= x <= 9
* At most 100 calls will be made to push, pop, peek, and empty.
* All the calls to pop and peek are valid.
*/

#include <iostream>
using namespace std;
#include <stack>
#include <vector>

class MyQueue {
	stack<int> inStack, outStack;

	void in2out() {
		while (!inStack.empty()) {
			outStack.push(inStack.top());
			inStack.pop();
		}
	}

public:
	/** Initialize your data structure here. */
	MyQueue() {

	}

	/** Push element x to the back of queue. */
	void push(int x) {
		inStack.push(x);
	}

	/** Removes the element from in front of queue and returns that element. */
	int pop() {
		if (outStack.empty()) {
			in2out();
		}
		int x = outStack.top();
		outStack.pop();
		return x;
	}

	/** Get the front element. */
	int peek() {
		if (outStack.empty()) {
			in2out();
		}
		return outStack.top();
	}

	/** Returns whether the queue is empty. */
	bool empty() {
		return inStack.empty() && outStack.empty();
	}
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */

void printStack(MyQueue* obj) {
	vector<int> vec;
	while (!obj->empty())
	{
		vec.push_back(obj->peek());
		obj->pop();
	}
	cout << "the Queue is: ";
	for (auto num : vec)
	{
		obj->push(num);
		cout << num << " ";
	}
	cout << endl;
}

int main() {
	MyQueue* obj = new MyQueue();
	printStack(obj);

	obj->push(1);
	printStack(obj);

	obj->push(2);
	printStack(obj);

	cout << obj->peek() << endl;

	obj->pop();
	printStack(obj);

	cout << obj->empty();

	return 0;
}
