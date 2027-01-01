#include <iostream>
#include <vector>
using namespace std;

void merge(vector<int> &v, int left, int right)
{
    int mid = (left + right) / 2;
    int i = left;
    int j = mid + 1;
    int k = 0;
    vector<int> temp(right - left + 1);
    while (i <= mid && j <= right)
    {
        if (v[i] < v[j])
        {
            temp[k] = v[i];
            i++;
        }
        else
        {
            temp[k] = v[j];
            j++;
        }
        k++;
    }
    if (i > mid)
    {
        while (j <= right)
        {
            temp[k] = v[j];
            j++;
            k++;
        }
    }
    else
    {
        while (i <= mid)
        {
            temp[k] = v[i];
            i++;
            k++;
        }
    }
    for (int k = 0; k < right - left + 1; k++)
    {
        v[left + k] = temp[k];
    }
}

void merge_sort(vector<int> &v, int left, int right)
{
    int middle = (left + right) / 2;
    if (left < right)
    {
        merge_sort(v, left, middle);
        merge_sort(v, middle + 1, right);
        merge(v, left, right);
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
    merge_sort(v, 0, n - 1);
    for (int i = 0; i < n; i++)
    {
        cout << v[i] << ", ";
    }
    cout << endl;
}