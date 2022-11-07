#include <iostream>
#include <string>
#include <vector>
using namespace std;

class XPrime
{
  public:
    XPrime() = delete;
    XPrime(const int x);
    bool IsPrime(const int x);
    bool IsXPrime();
    void ShowPrimeArray();

  private:
    int x_;
    vector<int> digit_array_;
    vector<string> prime_array_;

    void CreateDigitArray(const int x);
};

XPrime::XPrime(const int x) : x_{x}
{
    CreateDigitArray(x_);
}

bool XPrime::IsPrime(const int x)
{
    for (int i = 2; i * i <= x; ++i)
    {
        if (x % i == 0)
        {
            return false;
        }
    }
    return true;
}

void XPrime::CreateDigitArray(const int x)
{
    if (x < 10)
        digit_array_.push_back(x);
    else
    {
        CreateDigitArray(x / 10);
        digit_array_.push_back(x % 10);
    }
}

bool XPrime::IsXPrime()
{
    if (IsPrime(x_))
    {
        return false;
    }

    vector<int> temp;

    for (size_t i = 0; i < digit_array_.size(); i++)
    {
        for (size_t j = i + 1; j < digit_array_.size(); j++)
        {
            temp = digit_array_;
            temp[i] = digit_array_[j];
            temp[j] = digit_array_[i];
            int factor{1};
            int temp_num{0};
            for (int k = temp.size() - 1; k > -1; k--)
            {
                temp_num += temp[k] * factor;
                factor *= 10;
            }
            if (IsPrime(temp_num))
            {
                string temp_str;
                for (int m = 0; m < temp.size(); m++)
                {
                    temp_str += to_string(temp[m]);
                }
                prime_array_.push_back(temp_str);
            }
        }
    }

    if (prime_array_.empty())
    {
        return false;
    }

    return true;
}

void XPrime::ShowPrimeArray()
{
    if (IsXPrime())
    {
        cout << x_ << " is xPrime formed by swapping 2 digits of:\n";
        for (auto num : prime_array_)
        {
            cout << num << endl;
        }
    }
    else
    {
        cout << x_ << " is not xPrime\n";
        int i = 1;
        while (true)
        {
            if (x_ - i > 0)
            {
                if (XPrime{x_ - i}.IsXPrime())
                {
                    cout << "The nearest xPrime is: " << x_ - i << endl;
                    break;
                }
            }

            if (XPrime{x_ + i}.IsXPrime())
            {
                cout << "The nearest xPrime is: " << x_ + i << endl;
                break;
            }

            ++i;
        }
    }
}

int main()
{
    vector<int> input_val{{130, 20, 1357, 37, 44, 99999998}};
    for (auto val : input_val)
    {
        XPrime{val}.ShowPrimeArray();
        cout << "-----------------------------" << endl;
    }

    return 0;
}