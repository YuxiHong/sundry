#include <fstream>
#include <iostream>
#include <string>

using namespace std;

int main()
{
    ifstream fin;
    fin.open("tobuy.txt");

    if (fin.is_open() == false)
    {
        cerr << "无法打开文件" << endl;
        exit(EXIT_FAILURE);
    }

    string item;
    int count = 0;
    getline(fin, item);

    while (fin)
    {
        ++count;
        cout << "第" << count << "行：" << item << endl;
        getline(fin, item);
    }

    cout << "\n完成!" << endl;
    fin.close();

    return 0;
}