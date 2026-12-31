#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>
using namespace std;

struct coord
{
    int x;
    int y;
    int dist = -1;
};

int get_dist(const coord &a, const coord &b)
{
    return abs(a.x - b.x) + abs(a.y - b.y);
}

bool cmp(const coord &a, const coord &b)
{
    if (a.dist != b.dist)
    {
        return a.dist < b.dist;
    }
    if (a.x != b.x)
    {
        return a.x < b.x;
    }
    if (a.y != b.y)
    {
        return a.y < b.y;
    }
    return false;
}

int main()
{
    coord origin;
    cin >> origin.x >> origin.y;
    int n;
    cin >> n;

    vector<coord> points(n);
    for (int i = 0; i < n; i++)
    {
        cin >> points[i].x >> points[i].y;
        points[i].dist = get_dist(origin, points[i]);
    }
    sort(points.begin(), points.end(), cmp);
    int c_dist = -1;
    for (int i = 0; i < n; i++)
    {
        if (points[i].dist > c_dist)
        {
            c_dist = points[i].dist;
            cout << "punts a distancia " << c_dist << endl;
        }
        cout << points[i].x << ' ' << points[i].y << endl;
    }
}