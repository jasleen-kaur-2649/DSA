#include <iostream>
#include <math.h>
#include <vector>
using namespace std;

int countPrimes(int n)
{
    if (n <= 2)
        return 0;
    vector<bool> isPrime(n, true);
    int count = 0;
    for (long long i = 2; i * i < n; i++)
    {
        if (isPrime[i])
        {
            for (long long j = i * i; j < n; j += i)
                isPrime[j] = false;
        }
    }
    for (int i = 2; i < n; i++)
        if (isPrime[i])
            count++;
    return count;
}

int main()
{
    cout << "Enter n: ";
    int n;
    cin >> n;
    cout << countPrimes(n);
    return 0;
}