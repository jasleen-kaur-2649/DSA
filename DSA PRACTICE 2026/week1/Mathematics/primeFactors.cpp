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
void primeFactors1(int n)
{
    // naive approach
    if (isPrime(n))
        cout << n;
    for (int i = 2; i < n; i++)
    {
        if (isPrime(i))
        {
            while (n % i == 0)
            {
                cout << i << " ";
                n = n / i;
            }
        }
    }
}
void primeFactors2(int n)
{
    // Efficient Approach
    if (isPrime(n))
        cout << n;
    else
    {
        for (int i = 2; i <= sqrt(n); i++)
        {
            if (isPrime(i))
            {
                while (n % i == 0)
                {
                    cout << i << " ";
                    n /= i;
                }
            }
        }
    }
    if (n > 1)
        cout << n;
}

void primeFactors3(int n)
{
    // optimised approach
    if (n <= 1)
        return;
    else
    {

        while (n % 2 == 0)
        {
            cout << 2 << " ";
            n /= 2;
        }
        while (n % 3 == 0)
        {
            cout << 3 << " ";
            n /= 3;
        }
        for (int i = 5; i * i <= n; i += 6)
        {
            while (n % i == 0)
            {
                cout << i << " ";
                n /= i;
            }
            while (n % (i+2) == 0)
            {
                cout << i+2 << " ";
                n /= i+2;
            }
        }
        if (n > 1)
            cout << n;
    }
}

int main()
{
    int n;
    cin >> n;
    primeFactors3(n);
    return 0;
}