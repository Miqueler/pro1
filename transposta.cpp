#include <iostream>
#include <vector>
using namespace std;

typedef vector<vector<int>> Matriu;

void transposa(Matriu &m)
{
    int rows, temp;
    rows = m.size();
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < i; j++)
        {
            temp = m[i][j];
            m[i][j] = m[j][i];
            m[j][i] = temp;
        }
    }
}

int main()
{
    return 0;
}