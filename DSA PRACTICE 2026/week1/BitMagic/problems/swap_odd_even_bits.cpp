#include <iostream>
using namespace std;
/*
int swap(int n)
{
    int msbi = 31 - __builtin_clz(n);
    int msb = 1 << msbi;
    int mask = 0;
    int iso_even = 0;
    int iso_odd = 0;
    while (msb > 0)
    {
        mask += msb;
        msb >>= 2;
    }
    if ((mask & 1) == 0)
    mask = (mask << 1) + 1;
    iso_even += (mask & n) << 1;
    iso_odd += ((~mask) & n) >> 1;
    return (iso_even | iso_odd);
    // return mask;
}
*/
int swap(int a)
{
    int msb = 1 << (31 - __builtin_clz(a));
    int mask = msb;
    int new_even = 0, new_odd = 0;
    while (msb >>= 2)
    {
        mask += msb;
    }
    if ((mask & 1) == 0)          // it is an odd isolator
        mask = (mask << 1) + 1;   // made it even isolator
    new_odd += (mask & a) << 1;   // previously even
    new_even += (~mask & a) >> 1; // previously odd
    return new_even | new_odd;
}
int main()
{
    cout << swap(10);
    return 0;
}