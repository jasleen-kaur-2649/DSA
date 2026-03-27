#include <iostream>
// #include <vector>
using namespace std;
double pow(double x, int n)
{
    // complexity : O(logn)
    if (x == 0)
        return 0.0;
    if (x == 1)
        return x;
    if (n == 0)
        return 1;
    if (n == 1)
        return x;

    long p = n;
    if (p < 0)
    {
        p = -p;
        x = (double)1 / x;
    }
    double res = 1;
    while (p > 0)
    {
        if (p & 1)
        {
            res *= x;
        }
        x *= x;
        p >>= 1;
    }
    return res;
}
int main()
{
    double x = 2.2;
    int n = 4;
    cout << pow(x, n);
    return 0;
}