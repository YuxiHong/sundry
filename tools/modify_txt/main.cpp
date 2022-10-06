#include <string>
#include <fstream>
#include <iostream>
using namespace std;

bool LineHandle(string &line_str)
{
	bool is_title = false;
	auto len = line_str.size();

	if (line_str.substr(1, 3) == "第")
	{
		for (size_t i = 1; i < len; i++)
		{
			if (line_str.substr(i, 3) == "章")
			{
				if (line_str.substr(i + 3, 1) == " ")
				{
					is_title = true;
					line_str = "## " + line_str;
					break;
				}
			}
		}
	}

	return is_title;
}

int main()
{
	ifstream myfile("test.txt");
	ofstream outfile("out.txt", ios::app);

	string txt_str = "";

	if (!myfile.is_open())
	{
		cerr << "打开文件失败!" << endl;
		exit(-1);
	}

	int title_count = 0;

	while (getline(myfile, txt_str))
	{
		if (LineHandle(txt_str))
		{
			title_count++;
		}
		outfile << txt_str;
		outfile << endl;
	}

	myfile.close();
	outfile.close();
	cout << title_count << endl;

	return 0;
}