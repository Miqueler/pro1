#include <iostream>
#include <vector>
using namespace std;

vector<int> carrega_vector()
{
    vector<int> final;
    int n;
    while (cin >> n)
    {
        final.push_back(n);
    }
    return final;
}

vector<int> concatenacio(const vector<int> &v1, const vector<int> &v2)
{
    int s1 = v1.size();
    int s2 = v2.size();
    vector<int> final(s1 + s2);
    for (int i = 0; i < s1; i++)
    {
        final[i] = v1[i];
    }
    for (int i = 0; i < s2; i++)
    {
        final[s1 + i] = v2[i];
    }
    return final;
}

int main()
{
    vector<int> v1 = carrega_vector();
    vector<int> v2 = carrega_vector();
}