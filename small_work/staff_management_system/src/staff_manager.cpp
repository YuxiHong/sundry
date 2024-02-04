#include "staff_manager.h"

StaffManager::StaffManager()
{
    //[1]文件不存在 [2]文件存在,数据为空
    ifstream ifs;
    ifs.open(file_name, ios::in); // 读文件
    char ch;
    ifs >> ch;

    if (!ifs.is_open() || ifs.eof())
    {
        // 初始化属性
        this->m_StafNum = 0;          // 初始化记录人数
        this->m_StaffArray = nullptr; // 初始化数组指针
        // 初始化文件是否为空
        this->m_fileIsEmpty = true;
        ifs.close();
        return;
    }

    //[3]文件存在,数据不为空
    int num = this->getStaffNum();
    this->m_StafNum = num;
    // 开辟空间
    this->m_StaffArray = new Staff *[this->m_StafNum];
    // 将文件中数据存到数组
    this->initStaff();
}

// 显示菜单
void StaffManager::ShowMenu()
{
    cout << "******************************************" << endl;
    cout << "********* 欢迎使用职工管理系统！ *********" << endl;
    cout << "************* 0.退出管理程序 *************" << endl;
    cout << "************* 1.增加职工信息 *************" << endl;
    cout << "************* 2.显示职工信息 *************" << endl;
    cout << "************* 3.删除离职职工 *************" << endl;
    cout << "************* 4.修改职工信息 *************" << endl;
    cout << "************* 5.查找职工信息 *************" << endl;
    cout << "************* 6.按照编号排序 *************" << endl;
    cout << "************* 7.清空所有文档 *************" << endl;
    cout << "******************************************" << endl;
    cout << endl;
}

// 退出系统
void StaffManager::ExitSystem()
{
    cout << "欢迎下次使用！" << endl;
    system("pause");
    exit(0); // 退出程序
}

// 添加职工
void StaffManager::AddStaff()
{
    cout << "请输入添加的职工数量：";
    int addNum = 0; // 保存用户输入的数量
    cin >> addNum;

    if (addNum > 0)
    {
        // 添加
        // 计算添加新空间大小
        int newSize = this->m_StafNum + addNum; // 新空间人数=原来记录人数+新增人数

        // 开辟新空间
        Staff **newSpace = new Staff *[newSize];

        // 将原来空间下数据拷贝到新空间下
        if (this->m_StaffArray != nullptr)
        {
            for (int i = 0; i < this->m_StafNum; i++)
            {
                newSpace[i] = this->m_StaffArray[i];
            }
        }

        // 批量添加新数据
        for (int i = 0; i < addNum; i++)
        {
            int id;         // 职工编号
            string name;    // 职工姓名
            int deptSelect; // 部门选择

            cout << "请输入第" << i + 1 << "个新职工编号：";
            cin >> id;

            cout << "请输入第" << i + 1 << "个新职工姓名：";
            cin >> name;

            cout << "请输入第" << i + 1 << "个新职工岗位（1代表员工，2代表经理，3代表老板）：";
            cin >> deptSelect;

            Staff *staff = nullptr;
            switch (deptSelect)
            {
            case 1:
                staff = new Employee(id, name, 1);
                break;
            case 2:
                staff = new Manager(id, name, 2);
                break;
            case 3:
                staff = new Boss(id, name, 3);
                break;
            default:
                break;
            }

            // 将创建的职工指针保存到数组中
            newSpace[this->m_StafNum + i] = staff;
        }

        // 释放原有空间
        delete[] this->m_StaffArray;

        // 更改新空间指向
        this->m_StaffArray = newSpace;

        // 更新新的职工人数
        this->m_StafNum = newSize;

        // 保存数据到文件中
        this->save();

        // 更新职工不为空
        this->m_fileIsEmpty = false;

        // 提示添加成功
        cout << "成功添加" << addNum << "名新职工" << endl;
    }
    else
    {
        cout << "输入数量有误！" << endl;
    }

    system("pause");
    system("cls");
}

// 保存文件
void StaffManager::save()
{
    ofstream ofs;
    ofs.open(file_name, ios::out); // 用输出的方式打开文件---写文件

    // 将每个人数据写入到文件中
    for (int i = 0; i < this->m_StafNum; i++)
    {
        ofs << this->m_StaffArray[i]->m_Id << " " << this->m_StaffArray[i]->m_Name << " "
            << this->m_StaffArray[i]->m_DeptId << endl;
    }

    // 关闭文件
    ofs.close();
}

// 统计文件中人数
int StaffManager::getStaffNum()
{
    ifstream ifs;
    ifs.open(file_name, ios::in); // 打开文件

    int id;         // 职工编号
    string name;    // 职工姓名
    int deptSelect; // 部门选择

    int num = 0;
    while (ifs >> id && ifs >> name && ifs >> deptSelect)
    {
        num++; // 统计人数
    }
    return num;
}

// 初始化员工
void StaffManager::initStaff()
{
    ifstream ifs;
    ifs.open(file_name, ios::in); // 打开文件

    int id;         // 职工编号
    string name;    // 职工姓名
    int deptSelect; // 部门选择

    int index = 0;
    while (ifs >> id && ifs >> name && ifs >> deptSelect)
    {
        Staff *staff = nullptr;

        switch (deptSelect)
        {
        case 1:
            staff = new Employee(id, name, deptSelect);
            break;
        case 2:
            staff = new Manager(id, name, deptSelect);
            break;
        case 3:
            staff = new Boss(id, name, deptSelect);
            break;
        default:
            break;
        }

        this->m_StaffArray[index] = staff;
        index++;
    }

    // 关闭文件
    ifs.close();
}

// 显示职工
void StaffManager::showStaff()
{
    // 判断文件是否存在
    if (this->m_fileIsEmpty)
    {
        cout << "无数据！" << endl;
    }
    else
    {
        for (int i = 0; i < m_StafNum; i++)
        {
            // 利用多态调用程序接口
            this->m_StaffArray[i]->showInfo();
        }
    }

    system("pause");
    system("cls");
}

// 判断职工是否存在，若存在返回职工数组所在位置，不存在返回-1
int StaffManager::isExist(int id)
{
    int index = -1;
    for (int i = 0; i < this->m_StafNum; i++)
    {
        if (this->m_StaffArray[i]->m_Id == id)
        {
            // 找到职工
            index = i;
            break;
        }
    }

    return index;
}

// 删除职工
void StaffManager::delStaff()
{
    // 判断文件是否存在
    if (this->m_fileIsEmpty)
    {
        cout << "无数据！" << endl;
    }
    else
    {
        // 按照职工编号删除职工
        cout << "请输入要删除的职工编号：";
        int id = 0; // 保存用户输入的职工编号
        cin >> id;

        int index = this->isExist(id);
        if (index != -1) // 说明职工存在，并且要删除掉index位置上的职工
        {
            for (int i = index; i < this->m_StafNum - 1; i++)
            {
                // 数据前移
                this->m_StaffArray[i] = this->m_StaffArray[i + 1];
            }
            this->m_StafNum--; // 更新数组中记录人员个数
            this->save();      // 数据同步更新到文件中
            cout << "删除成功！" << endl;
        }
        else
        {
            cout << "查无此人，删除失败！" << endl;
        }
    }
    system("pause");
    system("cls");
}

// 修改职工
void StaffManager::modStaff()
{
    // 判断文件是否存在
    if (this->m_fileIsEmpty)
    {
        cout << "无数据！" << endl;
    }
    else
    {
        // 按照职工编号修改职工
        cout << "请输入要修改的职工编号：";
        int id = 0; // 保存用户输入的职工编号
        cin >> id;

        int index = this->isExist(id);
        if (index != -1) // 说明职工存在，并且要修改index位置上的职工信息
        {
            // 查找到编号的职工
            delete this->m_StaffArray[index];

            int newId = 0;
            string newName = "";
            int newDeptSelect = 0;

            cout << "查到：" << id << "号职工，请输入新职工号：";
            cin >> newId;

            cout << "请输入新姓名：";
            cin >> newName;

            cout << "请输入岗位（1代表员工，2代表经理，3代表老板）：";
            cin >> newDeptSelect;

            Staff *staff = nullptr;
            switch (newDeptSelect)
            {
            case 1:
                staff = new Employee(newId, newName, 1);
                break;
            case 2:
                staff = new Manager(newId, newName, 2);
                break;
            case 3:
                staff = new Boss(newId, newName, 3);
                break;
            default:
                break;
            }

            // 更新数据到数组中
            this->m_StaffArray[index] = staff;

            // 数据同步更新到文件中
            this->save();

            cout << "修改成功！" << endl;
        }
        else
        {
            cout << "查无此人，修改失败！" << endl;
        }
    }
    system("pause");
    system("cls");
}

// 查找职工
void StaffManager::findStaff()
{
    // 判断文件是否存在
    if (this->m_fileIsEmpty)
    {
        cout << "无数据！" << endl;
    }
    else
    {
        cout << "请输入查找的方式（1按职工编号查找，2按职工姓名查找）：";

        int select;
        cin >> select;

        switch (select)
        {
        case 1: {
            // 按照职工编号查找职工
            cout << "请输入要查找的职工编号：";
            int id = 0; // 保存用户输入的职工编号
            cin >> id;

            int index = this->isExist(id);
            if (index != -1) // 说明职工存在，并查找职工信息
            {
                // 查找到编号的职工
                cout << "查找成功！该职工信息如下：" << endl;
                this->m_StaffArray[index]->showInfo();
            }
            else
            {
                cout << "查无此人！" << endl;
            }
        }
        break;
        case 2: {
            // 按照职工姓名查找职工
            cout << "请输入要查找的职工姓名：";
            string name = ""; // 保存用户输入的职工姓名
            cin >> name;

            // 加入判断是否查到的标志
            bool flag = false; // 默认未找到职工

            for (int i = 0; i < m_StafNum; i++)
            {
                if (this->m_StaffArray[i]->m_Name == name)
                {
                    flag = true;
                    cout << "查找成功！该职工信息如下：" << endl;
                    // 调用显示信息接口
                    this->m_StaffArray[i]->showInfo();
                }
            }
            if (flag == false)
            {
                cout << "查无此人！" << endl;
            }
        }
        break;
        default:
            cout << "输入有误！" << endl;
            break;
        }
    }
    system("pause");
    system("cls");
}

// 按照编号排序
void StaffManager::sortStaff()
{
    // 判断文件是否存在
    if (this->m_fileIsEmpty)
    {
        cout << "无数据！" << endl;
        system("pause");
        system("cls");
    }
    else
    {
        cout << "请输入排序的方式（1按职工编号升序，2按职工编号降序）：";

        int select;
        cin >> select;

        if (select == 1 || select == 2)
        {
            for (int i = 0; i < m_StafNum; i++)
            {
                int minOrMax = i;
                for (int j = i + 1; j < this->m_StafNum; j++)
                {
                    if (select == 1)
                    {
                        // 按照职工编号升序排列
                        if (this->m_StaffArray[minOrMax]->m_Id > this->m_StaffArray[j]->m_Id)
                        {
                            minOrMax = j;
                        }
                    }
                    else if (select == 2)
                    {
                        // 按照职工编号降序排列
                        if (this->m_StaffArray[minOrMax]->m_Id < this->m_StaffArray[j]->m_Id)
                        {
                            minOrMax = j;
                        }
                    }
                }
                // 判断一开始认定的最小值或最大值 是不是 计算的最小值或最大值，若不是则交换数据
                if (i != minOrMax)
                {
                    Staff *staff = this->m_StaffArray[i];
                    this->m_StaffArray[i] = this->m_StaffArray[minOrMax];
                    this->m_StaffArray[minOrMax] = staff;
                }
            }
            // 数据同步更新到文件中
            this->save();

            cout << "排序成功！结果如下：" << endl;
            this->showStaff(); // 该函数已经写了一键清屏操作
        }
        else
        {
            cout << "输入有误！" << endl;
            system("pause");
            system("cls");
        }
    }
}

// 清空文件
void StaffManager::cleanFile()
{
    cout << "确定清空？（N.返回	Y.确定）：";
    char ch;
    cin >> ch;

    if (ch == 'N')
    {
    }
    else if (ch == 'Y')
    {
        // 清空文件
        ofstream ofs(file_name, ios::trunc); // 删除文件后重新创建
        ofs.close();

        if (this->m_StaffArray != nullptr)
        {
            // 删除堆区的每个职工对象
            for (int i = 0; i < this->m_StafNum; i++)
            {
                delete this->m_StaffArray[i];
                this->m_StaffArray[i] = nullptr;
            }

            // 删除堆区数组指针
            delete[] this->m_StaffArray;
            this->m_StaffArray = nullptr;
            this->m_StafNum = 0;
            this->m_fileIsEmpty = true;
        }

        cout << "清空成功！" << endl;
    }
    else
    {
        cout << "输入错误！" << endl;
    }

    system("pause");
    system("cls");
}

StaffManager::~StaffManager()
{
    if (this->m_StaffArray != nullptr)
    {
        for (int i = 0; i < this->m_StafNum; i++)
        {
            if (this->m_StaffArray[i] != nullptr)
            {
                delete this->m_StaffArray[i];
            }
        }
        delete[] this->m_StaffArray;
        this->m_StaffArray = nullptr;
    }
}
