/**BC28 大小写转换
 * 实现字母的大小写转换。多组输入输出。
 */
#include <iostream>
using namespace std;

int main()
{
    char ch;
    while (cin >> ch)
    {
        cout << char(ch + 32) << endl;
    }
    return 0;
}