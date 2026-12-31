#include <iostream>
#include <vector>
using namespace std;

void swap(vector<double> &v, int i, int j)
{
    double temp = v[i];
    v[i] = v[j];
    v[j] = v[i];
}
void insereix(vector<double> &v)
{
    int j = int(v.size()) - 1;

    while (j > 0 && v[j] < v[j - 1])
    {
        swap(v, j, j - 1);
        j--;
    }
}

int main()
{
    return 0;
}