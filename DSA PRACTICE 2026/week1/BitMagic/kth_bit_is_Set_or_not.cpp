#include <iostream>
using namespace std;

bool kth_bit(int n, int k)
{
    if (n == 0 || k <= 0)
        return false;
    return ((n >> (k - 1)) & 1);
}
bool m2(int n, int k)
{
    if (n == 0 || k <= 0)
        return false;
    int x = 1 << (k - 1);
    if ((x & n) == x)
        return true;
    return false;
}
int main()
{
    int n, k;
    cout << "Enter: ";
    cin >> n >> k;
    string res = "No";
    if (m2(n, k))
        res = "Yes";
    cout << res;
    return 0;
}