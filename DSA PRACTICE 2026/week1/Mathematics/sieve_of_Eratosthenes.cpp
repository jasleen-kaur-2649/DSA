#include <iostream>
#include <bits/stdc++.h>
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
    for (int i = 5; i * i <= n; i += 6)
    {
        if (n % i == 0 || n % (i + 2) == 0)
            return false;
    }
    return true;
}
void m1(int n)
{
    // naive Approach
    for (int i = 2; i <= n; i++)
    {
        if (isPrime(i))
            cout << i << " ";
    }
}
void m2(int n)
{
    // using Eratosthenes algo
    bool isPrime[n + 1];
    memset(isPrime, 1, sizeof(isPrime));
    for (int i = 2; i * i <= n; i++)
    {
        if (isPrime[i])
            for (int j = 2 * i; j <= n; j = j + i)
                isPrime[j] = 0;
    }
    for (int i = 2; i <= n; i++)
    {
        if (isPrime[i])
            cout << i << " ";
    }
}
void m3(int n)
{
    bool isPrime[n + 1];
    memset(isPrime, 1, sizeof(isPrime));
    for (int i = 2; i <= n; i++)
    {
        if (isPrime[i])
        {
            cout << i << " ";
            for (int j = i * i; j <= n; j += i)
                isPrime[j] = 0;
        }
    }
}

int main()
{
    int num;
    cout << "Enter no: ";
    cin >> num;

    // m3(num);
    // m2(num);
    // m1(num);
    return 0;
}