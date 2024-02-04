#pragma once
#include "staff.h"
#include <iostream>
using namespace std;

// 员工类
class Employee : public Staff
{
  public:
    Employee(int Id, string Name, int deptId);

    // 显示个人信息
    virtual void showInfo();

    // 获取岗位名称
    virtual string getDeptName();
};
