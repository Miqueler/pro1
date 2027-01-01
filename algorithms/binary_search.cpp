#include <iostream>
#include <vector>
using namespace std;

int recursive_binary(const vector<int> &v, int x, int left, int right)
{
    if (left > right)
    {
        return -1;
    }
    int mid = (left + right) / 2;
    if (v[mid] == x)
    {
        return mid;
    }
    else if (v[mid] < x)
    {
        return recursive_binary(v, x, mid + 1, right);
    }
    return recursive_binary(v, x, left, mid - 1);
}

int loop_binary(const vector<int> &v, int x, int left, int right)
{
    while (left <= right)
    {
        int mid = (left + right) / 2;
        if (v[mid] == x)
        {
            return mid;
        }
        else if (v[mid] < x)
        {
            left = mid + 1;
        }
        else
        {
            right = mid - 1;
        }
    }
    return -1;
}

int main()
{
    vector<int> v = {1, 4, 5, 6, 8, 9, 10};
    int n;
    cin >> n;
    cout << recursive_binary(v, n, 0, v.size()) << endl;
}