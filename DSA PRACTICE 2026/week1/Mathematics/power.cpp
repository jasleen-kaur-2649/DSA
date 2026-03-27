#include <iostream>
using namespace std;
int m1(int b, int p)
{
    int num = 1;
    // naive
    if (p == 0)
        return num;
    while (p > 0)
    {
        num *= b;
        p--;
    }
    return num;
}
int power(int b, int p)
{
    int res = 1;
    for (int i = 1; i <= p; i++)
        res *= b;
    return res;
}
int power2(int b, int p)
{
    // using divide and conquer
    // complexity -- O(p)
    // auxiliary space-- O(logn)
    if (p == 0)
        return 1;
    if (p == 1)
        return b;
    if (p % 2 == 0) // p is even
        return power2(b, p / 2) * power2(b, p / 2);
    else // p is odd
        return b * power2(b, p / 2) * power2(b, p / 2);
}
int power3(int b, int p)
{
    // optimised version of the above fxn
    // Auxiliary Space: O(log p)
    // Time Complexity: O(log p)
    if (p == 0)
        return 1;
    int temp = power(b, p / 2);
    if (p % 2 == 0)
        return temp * temp;
    else
        return b * temp * temp;
}
int main()
{
    int b;
    int p;
    cout << "Enter No: ";
    cin >> b >> p;
    cout << power3(b, p);
    return 0;
}