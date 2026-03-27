#include <iostream>
using namespace std;
int log2(int n)
{
    int res = 0;
    while (n >>= 1)
        res++;
    return (1 << res); // tell the value of msb
    // return res;//tell the index of msb
}

int main()
{
    cout << log2(15);
    return 0;
}