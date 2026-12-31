#include <iostream>
#include <vector>
using namespace std;

int posicio_maxim(const vector<double> &v, int m)
{
    double max = v[0];
    int pos = 0;

    for (int i = 1; i <= m; i++)
    {
        if (v[i] > max)
        {
            max = v[i];
            pos = i;
        }
    }
    return pos;
}

int main()
{
    cout << posicio_maxim({1, 2, 5, 6, 2}, 4) << endl;
    return 0;
}