#include <iostream>
#include <vector>
using namespace std;

void insereix(vector<double> &v)
{
    int size = v.size();
    double next = v[size - 1];
    double current;
    for (int i = 0; i < size - 1; i++)
    {
        current = v[i];
        if (next < current)
        {
            v[i] = next;
            next = current;
        }
    }
    v[size - 1] = next;
}

int main()
{
    return 0;
}