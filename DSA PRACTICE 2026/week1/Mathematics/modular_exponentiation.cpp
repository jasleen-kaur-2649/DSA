#include <iostream>
using namespace std;
int modpow(int b, int p, int m)
{
    if (p == 0)
        return 1 % m;
    long long temp = modpow(b, p / 2, m);
    temp = (temp * temp) % m;
    if (p % 2 == 1)
        return (temp * b) % m;
    return temp;
}

int main()
{
    cout << modpow(3, 1, 5);
    return 0;
}