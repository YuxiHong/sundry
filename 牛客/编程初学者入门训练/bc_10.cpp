/*BC10 成绩输入输出
* 输入3科成绩，然后把三科成绩输出，成绩为整数形式。
*/

#include <iostream>

int main()
{
    int a[3];
    std::cin >> a[0] >> a[1] >> a[2];
    std::cout << "score1=" << a[0] << ",score2=" << a[1] << ",score3=" << a[2] << std::endl;

    return 0;
}