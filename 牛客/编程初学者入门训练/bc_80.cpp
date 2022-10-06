/*BC80 登录验证
* 有个软件系统登录的用户名和密码为（用户名：admin，密码：admin），用户输入用户名和密码，判断是否登录成功。
*/

#include <iostream>
using namespace std;
#include <iostream>

void isSuc(string user, string key)
{
    if (user == "admin" && key == "admin")
        cout << "Login Success!" << endl;
    else
        cout << "Login Fail!" << endl;
}

int main()
{
    string user;
    string key;
    while (cin >> user >> key)
    {
        isSuc(user, key);
    }

    return 0;
}