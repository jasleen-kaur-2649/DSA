#include <iostream>
#include <math.h>
using namespace std;
bool isPrime(int n)
{
    if (n <= 1)
        return false;
    if (n == 2 || n == 3)
        return true;
    if (n % 2 == 0 || n % 3 == 0)
        return false;
    for (int i = 5; i <= sqrt(n); i += 6)
    {
        if (n % i == 0 || n % (i + 2) == 0)
            return false;
    }
    return true;
}
void m1(int n)
{
    // naive approach
    if (isPrime(n))
    {
        cout << "1 " << n;
        return;
    }
    for (int i = 1; i <= n; i++)
    {
        if (n % i == 0)
            cout << i << " ";
    }
}

void m2(int n)
{
    // Efficient Approach
    for (int i = 1; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            cout << i << " ";
            if (i != n / i)
                cout << n / i << " ";
        }
    }
}
void m3(int n)
{
    // Optimized Approach(Sorted divisors)
    for (int i = 1; i * i < n; i++)
    {
        if (n % i == 0)
            cout << i << " ";
    }
    for (int i = sqrt(n); i >= 1; i--)
    {
        if (n % i == 0)
            cout << n / i << " ";
    }
}
void m4(int n)
{
    int i;
    for (i = 1; i < sqrt(n); i++)
    {
        if (n % i == 0)
            cout << " " << i;
    }
    for (; i >= 1; i--)
    {
        if (n % i == 0)
            cout << " " << n / i;
    }
}
int main()
{
    int num;
    cout << "Enter no: ";
    cin >> num;
    m4(num);
    // m2(num);
    // m1(num);
    return 0;
}