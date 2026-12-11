#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n, c, current_index;
    cin >> n;
    vector<int> freq(1001, 0);

    for (int i = 0; i < n; i++)
    {
        cin >> c;
        current_index = c - 1000000000;
        freq[current_index]++;
    }

    for (int i = 0; i < 1001; i++)
    {
        if (freq[i] != 0)
        {
            cout << i + 1000000000 << " : " << freq[i] << endl;
        }
    }
}