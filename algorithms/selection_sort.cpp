#include <iostream>
#include <vector>
using namespace std;

void selection_sort(vector<int> &v)
{
    int size = v.size();
    int min;
    int min_pos;
    int temp;
    for (int i = 0; i < size; i++)
    {
        min = v[i];
        min_pos = i;
        for (int j = i; j < size; j++)
        {
            if (v[j] < min)
            {
                min = v[j];
                min_pos = j;
            }
        }
        if (min_pos != i)
        {
            temp = v[i];
            v[i] = v[min_pos];
            v[min_pos] = temp;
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
    selection_sort(v);
    for (int i = 0; i < n; i++)
    {
        cout << v[i] << ", ";
    }
    cout << endl;
}