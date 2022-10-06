/*BC138 KiKi学结构体和指针
* KiKi学习了结构体和指针，他了解了结构体类型可以定义包含多个不同类型成员，
* 而指针本质是内存地址，是引用数据的另外一种方式。
* 现在他想将多个输入的数据通过结构体和指针的方式连接在一起，形成一个单向链表，
* 即：每个结点是结构体类型，包括整型数据成员（data）和结构体指针类型成员（next），
* 每个结点的指针部分指向下一个输入的结点。具体建立过程如下：先输入n个整数，
* 按照数据输入的顺序建立一个带头结点的单链表，再输入一个数据m,
* 将单链表中的值为m的结点全部删除。输出删除后的单链表信息。
*/

#include <iostream>
using namespace std;

struct ListNode
{
	int data;
	ListNode* next;
};

ListNode* creatList(int n)//生成一个链表
{
	ListNode* head, * tail, * pt;//头，尾、指针  

	head = new ListNode;//这个是头
	head->next = nullptr;
	tail = head;

	for (int i = 0; i < n; i++)//定义一个链表
	{
		pt = new ListNode;
		cin >> pt->data;//输入数据
		pt->next = nullptr;
		tail->next = pt;
		tail = pt;
	}
	return head;
}

void printList(ListNode* head)//遍历链表
{
	ListNode* pt = head->next;

	while (pt)//r不是nullptr就继续
	{
		if (pt->next == nullptr)
			cout << pt->data << endl;
		else
			cout << pt->data << " ";
		pt = pt->next;//pt往后走
	}
}

int getListLen(ListNode* head)//获取链表长度
{
	ListNode* pt = head->next;
	int cnt = 0;
	while (pt)//r不是nullptr就继续
	{
		cnt++;
		pt = pt->next;
	}
	return cnt;
}

void delNode(ListNode* head, int m)//删除元素，m为要删除的数据
{
	ListNode* pf, * pr;

	pf = head;
	pr = pf->next;

	while (pr)//找m在哪儿
	{
		if (m == pr->data)//找到m了
		{
			pf->next = pr->next;
			pr = pf->next;
		}
		else//没找到就继续找
		{
			pf = pr;
			pr = pr->next;
		}
	}
}

int main()
{
	int n;
	cin >> n;
	ListNode* head = creatList(n);

	int m;
	cin >> m;
	delNode(head, m);
	cout << getListLen(head) << endl;
	printList(head);

	return 0;
}