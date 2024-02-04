#pragma once
#include "staff.h"
#include <iostream>
using namespace std;

// 老板类
class Boss : public Staff
{
  public:
    Boss(int Id, string Name, int deptId);

    // 显示个人信息
    virtual void showInfo();

    // 获取岗位名称
    virtual string getDeptName();
};