/*BC52 衡量人体胖瘦程度
* 在计算BMI（BodyMassIndex ，身体质量指数）的案例基础上，判断人体胖瘦程度。BMI中国标准如下表所示。
*/

#include <iostream>
using namespace std;
#include <string>

string BMI(double weight, double height)
{
    double bmi = 10000 * weight / height / height;
    if (bmi < 18.5)
    {
        return "Underweight";
    }
    else if (bmi <= 23.9)
    {
        return "Normal";
    }
    else if (bmi <= 27.9)
    {
        return "Overweight";
    }
    else
    {
        return "Obese";
    }
}

int main()
{
    int weight, height;
    while (cin >> weight >> height)
        cout << BMI(weight, height) << endl;

    return 0;
}