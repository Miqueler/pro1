#include <iostream>
#include <vector>

using namespace std;

// Returns a vector of size n > 0 with n integer values read from cin.
vector<int> read_vector(int n)
{
    vector<int> v(n);
    for (int i = 0; i < n; ++i)
        cin >> v[i];
    return v;
}

// Prints a vector of size n > 0 in the cout.
void print_vector(const vector<int> &v)
{
    for (int i = 0; i < int(v.size()); ++i)
    {
        if (i > 0)
            cout << " ";
        cout << v[i];
    }
    cout << endl;
}

// add functions or procedures here if you need them

// see the statement of the problem
vector<int> reorganize_vector(const vector<int> &v, int a, int b)
{
    // Write your implementation here.
    int size = v.size();
    vector<int> under, mid, over;
    vector<int> final(size);

    for (int i = 0; i < size; i++)
    {
        if (v[i] < a)
        {
            under.push_back(v[i]);
        }
        else if (v[i] > b)
        {
            over.push_back(v[i]);
        }
        else
        {
            mid.push_back(v[i]);
        }
    }
    for (int i = 0; i < size; i++)
    {
        if (i < int(under.size()))
        {
            final[i] = under[i];
        }
        else if (i < int(under.size()) + int(mid.size()))
        {
            final[i] = mid[i - int(under.size())];
        }
        else
        {
            final[i] = over[i - int(under.size()) - int(mid.size())];
        }
    }
    return final;
}

int main()
{
    int n;
    while (cin >> n)
    {
        vector<int> v = read_vector(n);
        int a, b;
        cin >> a >> b;
        print_vector(reorganize_vector(v, a, b));
    }
}