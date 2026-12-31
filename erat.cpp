#include <iostream>
#include <vector>
using namespace std;
const int N = 1000000;

void eliminate_multiples(vector<bool> &v, int n)
{
    for (int i = 2; i * n < N; i++)
    {
        v[i * n - 1] = false;
    }
}

int main()
{
    vector<bool> nums(N, true);
    nums[0] = false;
    int n;
    int max = 2;
    eliminate_multiples(nums, max);
    while (cin >> n)
    {
        if (n > max)
        {
            for (int i = max + 1; i * i < n; i++)
            {
                if (nums[i - 1])
                {
                    eliminate_multiples(nums, i);
                }
            }
            max = n;
        }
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