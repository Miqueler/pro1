#include <iostream>
#include <vector>

using namespace std;

int posicio(double x, const vector<double> &v, int esq, int dre)
{
    int mid = (esq + dre) / 2;
    if (esq > dre)
    {
        return -1;
    }
    if (v[mid] == x)
    {
        return mid;
    }
    else if (v[mid] > x)
    {
        return posicio(x, v, esq, mid - 1);
    }
    return posicio(x, v, mid + 1, dre);
}
int main()
{
    return 0;
}