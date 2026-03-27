#include <iostream>
using namespace std;
int count_setbits(int n)
{
    // naive
    // complexity : theta(total no of bits used to represent number)
    int count = 0;
    while (n != 0)
    {
        if (n & 1)
            count++;
        n = n >> 1;
    }
    return count;
}
int count_setbits2(int n)
{
    // Efficient Approach (Brian and Kerningham Algorithm)
    // complexity : theta(Total number of set bits) == theta(count)
    int count = 0;
    while (n > 0)
    {
        n = n & (n - 1);
        count++;
    }
    return count;
}
int table[256]; // globally created table array..
void initializer()
{
    table[0] = 0;
    for (int i = 1; i <= 255; i++)
    {
        table[i] = table[i & (i - 1)] + 1;
        // cout << table[i] << " ";
    }
}
int count_setbits3(int n)
{
    int count = table[n & 0xff] + table[(n >> 8) & 0xff] + table[(n >> 16) & 0xff] + table[(n >> 24)];
    return count;
}

int main()
{
    initializer();
    int n;
    cout << "Enter: ";
    cin >> n;
    cout << count_setbits3(n) << " " << count_setbits2(n);
    return 0;
}