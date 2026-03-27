#include <iostream>
using namespace std;
bool isPower2a(int n)
{
    // my solution
    int count = 0;
    while (n != 0)
    {
        n = n & (n - 1);
        count++;
        if (count > 1)
            return false;
    }
    return true;
}
bool isPower2b(int n)
{
    // efficient approach
    if (n == 0)
        return false;
    return ((n & (n - 1)) == 0);
}
int main()
{
    int n;
    cout << "Enter: ";
    cin >> n;
    if (isPower2b(n))
        cout << "True";
    else
        cout << "False";
    return 0;
}