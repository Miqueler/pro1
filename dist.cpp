#include <iostream>
#include <cmath>
using namespace std;

struct Punt
{
    double x, y;
};

double distancia(const Punt &a, const Punt &b)
{
    double x = a.x - b.x;
    double y = a.y - b.y;
    x *= x;
    y *= y;
    return (sqrt(x + y));
}

int main()
{
    return 0;
}