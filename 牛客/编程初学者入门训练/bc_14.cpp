/*BC14 出生日期输入输出
* 输入一个人的出生日期（包括年月日），将该生日中的年、月、日分别输出。
*/

#include <iostream>
#include <string>

int main()
{
    std::string str;
    std::cin >> str;

    std::cout << "year=" << str.substr(0, 4) << std::endl;
    std::cout << "month=" << str.substr(4, 2) << std::endl;
    std::cout << "date=" << str.substr(6, 2) << std::endl;

    return 0;
}