#include <iostream>
#include <vector>
using namespace std;

void ordena_per_insercio(vector<double> &v)
{
    int size = v.size();
    for (int i = 1; i < size; i++)
    {
        double x = v[i];
        int j = i;
        while (j > 0 && v[j - 1] > x)
        {
            v[j] = v[j - 1];
            j--;
        }
        v[j] = x;
    }
}

int main()
{
    return 0;
}