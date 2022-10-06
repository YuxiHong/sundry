/*289. 容器设计 II
* Your task is to design a data structure to store a series of numbers including the following three functions:
*1.add(element)
*	add an integer element into the data structure. If the element has already existed in the data structure, this operation is invalid.
*2.remove(element)
*	remove an integer element from the data structure. If the element does not exist in the data structure, this operation is invalid.
*3.getSum()
*	calculate the sum of integers in this data structure.
*/

#include <iostream>
using namespace std;
#include <unordered_set>

class MyContainerII {
	unordered_set<int> uset;
	int sum;
public:
	MyContainerII() {
		// initialize your data structure here
		sum = 0;
	}

	/**
	 * @param element: Add element into this container.
	 * @return: nothing
	 */
	void add(int element) {
		// write your code here
		if (!uset.count(element)) {
			uset.insert(element);
			sum += element;
		}
	}

	/**
	 * @param element: Remove element into this container.
	 * @return: nothing
	 */
	void remove(int element) {
		// write your code here
		if (uset.count(element)) {
			uset.erase(element);
			sum -= element;
		}
	}

	/**
	 * @return: Sum of integers.
	 */
	int getSum() {
		// write your code here
		return sum;
	}
};

int main() {
	MyContainerII cnta;
	cnta.add(2);
	cout << cnta.getSum() << " ";
	cnta.add(4);
	cout << cnta.getSum() << " ";
	cnta.remove(5);
	cout << cnta.getSum() << " ";
	cnta.remove(2);
	cout << cnta.getSum();

	return 0;
}