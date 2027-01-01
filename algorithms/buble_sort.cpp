#include <iostream>
#include <vector>
using namespace std;

void swap(vector<int> &v, int a, int b)
{
    int temp = v[a];
    v[a] = v[b];
    v[b] = temp;
}

void buble_sort(vector<int> &v)
{
    int size = int(v.size()) - 1;
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size - i; j++)

        {
            if (v[size - j] < v[size - j - 1])
            {
                swap(v, size - j, size - j - 1);
            }
        }
    }
}

int main()
{
    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    buble_sort(v);
    for (int i = 0; i < n; i++)
    {
        cout << v[i] << ", ";
    }
    cout << endl;
}