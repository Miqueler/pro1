#include <iostream>
#include <string>
using namespace std;

bool is_11_div(int n)
{
    int i = 0;
    int eaven_sum = 0;
    int odd_sum = 0;
    while (n != 0)
    {
        if (i % 2 == 0)
        {
            eaven_sum += int(n[i]);
        }
        else
        {
            odd_sum += int(n[i]);
        }
    }
    if ((eaven_sum - odd_sum) % 11 == 0)
    {
        return true;
    }
    return false;
}

int main()
{
    string number;
    int count;
    int multiplier;
}