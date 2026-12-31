#include <iostream>
#include <vector>
using namespace std;

bool is_sum(int n, int sum, const vector<int> &v)
{
    for (int i = 0; i < n; i++)
    {
        if (sum - v[i] == v[i])
        {
            return true;
        }
    }
    return false;
}

int main()
{
    int n;
    while (cin >> n)
    {
        vector<int> nums(n);
        for (int i = 0; i < n; i++)
        {
            cin >> nums[i];
        }
        int sum = 0;
        for (int i = 0; i < n; i++)
        {
            sum += nums[i];
        }
        if (is_sum(n, sum, nums))
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }
}