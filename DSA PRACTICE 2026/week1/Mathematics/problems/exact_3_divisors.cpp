#include <iostream>
#include <math.h>
#include <bits/stdc++.h>
using namespace std;

int m1(int a)
{
    if (a <= 3)
        return 0;
    int nums = 0;
    int divisors = 0;
    for (int i = 4; i <= a; i++)
    {
        for (int j = 1; j <= sqrt(i); j++)
        {
            if (i % j == 0)
            {
                divisors += 2;
                if (i / j == j)
                    divisors--;
            }
        }
        if (divisors == 3)
            nums++;
        divisors = 0;
    }
    return nums;
}

int seive(int n)
{
    int nums = 0;
    bool prime[n + 1];
    memset(prime, true, sizeof(prime));
    prime[0] = false;
    prime[1] = false;
    for (int i = 2; i <= sqrt(n); i++)
    {
        if (prime[i])
        {
            nums++;
            for (int j = i * i; j <= n; j = j + i)
                prime[j] = false;
        }
    }
    return nums;
}

bool isPrime(int n)
{
    if (n <= 1)
        return false;
    if (n == 2 || n == 3)
        return true;
    if (n % 2 == 0 || n % 3 == 0)
        return false;
    int l = sqrt(n);
    for (int i = 5; i <= l; i++)
    {
        if (n % i == 0 || n % (i + 2) == 0)
            return false;
    }
    return true;
}

int exactly3Divisors(int n)
{
    // code here
    int nums = 0;
    int l = sqrt(n);
    for (int i = 2; i <= l; i++)
    {
        if (isPrime(i))
            nums++;
    }
    return nums;
}

int main()
{
    int n;
    cout << "Enter num: ";
    cin >> n;
    cout << seive(n);
    return 0;
}