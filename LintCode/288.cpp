/*288. 容器设计
* Your task is to design a data structure to store a series of numbers and include the following two functions:
* 1.add(element)
*	add element into this data structure.
* 2.getSum()
*	calculate the sum of numbers in this data structure.
*/

#include <iostream>
using namespace std;
#include <vector>

class MyContainer {
	vector<int> vec;
	int sum = 0;
public:
	/**
	 * @param element: Add element into this container.
	 * @return: nothing
	 */
	void add(int element) {
		// write your code here.
		vec.push_back(element);
		sum = sum + element;
	}

	/**
	 * @return: Sum of integers.
	 */
	int getSum() {
		// write your code here.
		return sum;
	}
};

int main() {
	MyContainer cnta;
	cnta.add(1);
	cnta.add(2);
	cout << cnta.getSum() << endl;
	cnta.add(4);
	cout << cnta.getSum() << endl;

	return 0;
}