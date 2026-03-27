#include <iostream>
#include <math.h>
using namespace std;
int countSetBits(int n)
{
    if (n == 0)
        return 0;
    int k = 31 - __builtin_clz(n);
    int msb = 1 << k;
    int c1 = k * (1 << (k - 1));    // no of set bits form 0 to (2^k -1)
    int c2 = n - msb + 1;           // no of set bits because of msb
    int c3 = countSetBits(n - msb); // including set bits from 0 to 2^(n-msb-1)
    return c1 + c2 + c3;
}
int setBits(int n)
{
    int c1 = 0;
    while (n > 0)
    {
        int k = 31 - __builtin_clz(n); //Inbuilt fxn to calculate msb index in O(1)... used in place floor(log2(n))
        int msb = 1 << k;
        c1 += k * (1 << (k - 1)); // from 0 to 2^k - 1
        c1 += n - msb + 1;        // add msb bits
        n -= msb;                 // n updated to get count of remaining bits
    }
    return c1;
}
int main()
{

    cout << setBits(100);
    return 0;
}