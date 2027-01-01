#include <iostream>
#include <vector>
using namespace std;

void insertion_sort(vector<int> &v)
{
    int size = v.size();
    int temp;
    for (int i = 1; i < size; i++)
    {
        int j = i;
        int x = v[i];
        while (j > 0 && x < v[j - 1])
        {
            v[j] = v[j - 1];
            j--;
        }
        v[j] = x;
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
    insertion_sort(v);
    for (int i = 0; i < n; i++)
    {
        cout << v[i] << ", ";
    }
    cout << endl;
}