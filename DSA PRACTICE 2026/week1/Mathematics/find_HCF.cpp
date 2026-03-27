#include <iostream>
using namespace std;
int hcf(int b, int a)
{
    // euclidean approach
    if (a > 0 && b > 0)
    {
        while (a != b)
        {
            if (a > b)
                a = a - b;
            else
                b = b - a;
        }
        return a;
    }
    else if (a == 0 && b == 0)
    {
        return -1;
    }
    else
        return max(a, b);
}
int gcd(int a, int b)
{
    // optimized euclidean approach
    if (b == 0)
        return a;
    return gcd(b, a % b);
}
int nhcf(int a, int b)
{
    //naive approach
    int res = min(a, b);
    if (res == 0)
    {
        return max(a, b);
    }
    else
    {
        while (res > 0)
        {
            if (a % res == 0 && b % res == 0)
                break;
            res--;
        }
        return res;
    }
}
int main()
{
    int x, y;
    cout << "enter 1st no: ";
    cin >> x;
    cout << "enter 2nd no: ";
    cin >> y;
    cout << "HCF : " << gcd(x, y);
    return 0;
}