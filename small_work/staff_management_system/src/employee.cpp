#include "employee.h"

Employee::Employee(int Id, string Name, int deptId)
{
    this->m_Id = Id;
    this->m_Name = Name;
    this->m_DeptId = deptId;
}

// 显示个人信息
void Employee::showInfo()
{
    cout << "职工编号：" << this->m_Id << "\t职工姓名：" << this->m_Name << "\t岗位：" << this->getDeptName()
         << "\t岗位职责：搬砖" << endl;
}

// 获取岗位名称
string Employee::getDeptName()
{
    return string("员工");
}