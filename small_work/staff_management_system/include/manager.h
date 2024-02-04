#pragma once
#include "staff.h"
#include <iostream>
using namespace std;

// 经理类
class Manager : public Staff
{
  public:
    Manager(int Id, string Name, int deptId);

    // 显示个人信息
    virtual void showInfo();

    // 获取岗位名称
    virtual string getDeptName();
};
