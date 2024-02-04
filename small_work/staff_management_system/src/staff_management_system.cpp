#include "staff_manager.h"
#include <iostream>
using namespace std;

int main()
{
    // 实例化管理者对象
    StaffManager sm;

    int choice = 0; // 用来存储用户的选项

    while (true)
    {
        // 调用展示菜单成员函数
        sm.ShowMenu();

        cout << "请输入您的选择：";
        cin >> choice; // 接受用户的选项

        switch (choice)
        {
        case 0: // 0.退出管理程序
            sm.ExitSystem();
            break;
        case 1: // 1.增加职工信息
            sm.AddStaff();
            break;
        case 2: // 2.显示职工信息
            sm.showStaff();
            break;
        case 3: // 3.删除离职职工
            sm.delStaff();
            break;
        case 4: // 4.修改职工信息
            sm.modStaff();
            break;
        case 5: // 5.查找职工信息
            sm.findStaff();
            break;
        case 6: // 6.按照编号排序
            sm.sortStaff();
            break;
        case 7: // 7.清空所有文档
            sm.cleanFile();
            break;
        default:
            system("cls");
            break;
        }
    }

    system("pause");
    return 0;
}
