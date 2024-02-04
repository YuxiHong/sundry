#pragma once
#include "boss.h"
#include "employee.h"
#include "manager.h"
#include "staff.h"
#include <fstream>
#include <iostream>
using namespace std;

constexpr auto file_name{"staff_database.txt"};

class StaffManager
{
  public:
    StaffManager();

    // 显示菜单
    void ShowMenu();

    // 退出系统
    void ExitSystem();

    // 添加职工
    void AddStaff();

    // 保存文件
    void save();

    // 统计文件中人数
    int getStaffNum();

    // 初始化员工
    void initStaff();

    // 显示职工
    void showStaff();

    // 判断职工是否存在，若存在返回职工数组所在位置，不存在返回-1
    int isExist(int id);

    // 删除职工
    void delStaff();

    // 修改职工
    void modStaff();

    // 查找职工
    void findStaff();

    // 按照编号排序
    void sortStaff();

    // 清空文件
    void cleanFile();

    ~StaffManager();

  public:
    // 记录职工人数
    int m_StafNum;

    // 职工数组指针
    Staff **m_StaffArray;

    // 判断文件是否为空
    bool m_fileIsEmpty;
};
