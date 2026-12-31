#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

struct Professor
{
    string name;
    int caramels;
    int pastanagues;
};
bool cmp(const Professor &a, const Professor &b)
{
    if (a.caramels > b.caramels)
        return true;
    else if (a.caramels < b.caramels)
        return false;
    else
    {
        if (a.pastanagues > b.pastanagues)
            return true;
        else if (a.pastanagues < b.pastanagues)
            return false;
        else
        {
            if (a.name.size() < b.name.size())
                return true;
            else if (a.name.size() > b.name.size())
                return false;
        }
    }
    for (int i = 0; i < int(a.name.size()); i++)
    {
        if (a.name[i] < b.name[i])
            return true;
        else if (a.name[i] > b.name[i])
            return false;
    }
    return true;
}

void print_vector(const vector<Professor> &v)
{
    for (Professor professor : v)
    {
        cout << professor.name << endl;
    }
}

int main()
{
    int n, c;
    cin >> c;
    for (int j = 0; j < c; j++)
    {
        cin >> n;
        vector<Professor> professors(n);
        for (int i = 0; i < n; i++)
        {
            cin >> professors[i].name >> professors[i].caramels >> professors[i].pastanagues;
        }
        sort(professors.begin(), professors.end(), cmp);
        print_vector(professors);
        cout << endl;
    }
}