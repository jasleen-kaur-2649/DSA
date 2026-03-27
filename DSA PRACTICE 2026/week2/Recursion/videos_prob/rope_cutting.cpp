/*problem: to cut a rope into maximum pieces and the length of each
piece should be from set(a,b,c) only (we want maximum no of pieces)*/
#include <iostream>
#include <math.h>
using namespace std;
int cut(int n, int a, int b, int c)
{
    if (n == 0)
        return 0;
    if (n < 0)
        return -1;
    int res = max(cut(n - a, a, b, c), max(cut(n - b, a, b, c), cut(n - c, a, b, c)));
    // int res = max(cut(n - a, a, b, c),max(cut(n - b, a, b, c),cut(n - c, a, b, c)));

    if (res == -1)
        return -1;
    return res + 1;
}
int fun(int k, int a, int b, int c)
{
    if (k == 0)
        return 0;
    if (k < 0)
        return -1;
    int res = max(fun(k - a, a, b, c), max(fun(k - b, a, b, c), fun(k - c, a, b, c)));
    if (res == -1)
        return -1;
    return res + 1;
}
int main()
{
    // cout << cut(23, 12, 9, 11);
    // cout << cut(5, 2, 1, 5);
    // cout << fun(17, 10, 11, 3);
    cout << fun( 10, 9,7,11);
    return 0;
}