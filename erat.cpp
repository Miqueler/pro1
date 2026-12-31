#include <iostream>
#include <vector>
using namespace std;
const int N = 1000000;

void eliminate_multiples(vector<bool> &v, int n)
{
    for (int i = 2; i * n <= N; i++)
    {
        v[i * n - 1] = false;
    }
}

int main()
{
    vector<bool> nums(N, true);
    nums[0] = false;
    int n;

    for (int i = 2; i * i <= N; i++)
    {
        if (nums[i - 1])
        {
            eliminate_multiples(nums, i);
        }
    }

    while (cin >> n)
    {
        if (nums[n - 1])
        {
            cout << n << " es primer" << endl;
        }
        else
        {
            cout << n << " no es primer" << endl;
        }
    }
}