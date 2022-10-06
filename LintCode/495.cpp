/*495. 实现栈
* 实现一个栈，可以使用除了栈之外的数据结构
*/

#include <iostream>
using namespace std;
#include <vector>

class Stack {
	vector<int> vec;
public:
	/*
	 * @param x: An integer
	 * @return: nothing
	 */
	void push(int x) {
		// write your code here
		vec.push_back(x);
	}

	/*
	 * @return: nothing
	 */
	void pop() {
		// write your code here
		if (!this->isEmpty()) {
			vec.pop_back();
		}
	}

	/*
	 * @return: An integer
	 */
	int top() {
		// write your code here
		if (!this->isEmpty()) {
			return vec[vec.size() - 1];
		}
	}

	/*
	 * @return: True if the stack is empty
	 */
	bool isEmpty() {
		// write your code here
		return vec.empty();
	}
};

int main() {
	Stack stk;
	stk.push(1);
	stk.pop();
	stk.push(2);
	cout << stk.top() << endl;  // return 2
	stk.pop();
	cout << stk.isEmpty() << endl; // return true
	stk.push(3);
	cout << stk.isEmpty() << endl; // return false

	return 0;
}