#include <iostream>
#include <vector>
using namespace std;
int fun1(int n)
{
    // naive
    // complexity: theta(sqrt(n))
    int i = 1;
    while (i * i <= n)
    {
        i++;
    }
    return --i;
    // return (i - 1);
}

int fun2(int n)
{
    // optimal
    // using binary srch
    int start = 1;
    int end = n;
    int mid;
    int maxperfect = 1; // maximum perfect square root(floor of root n);
    while (start <= end)
    {
        mid = (start + end) / 2;
        if (mid * mid > n) // mid^2 is greater than n , so reduce end
        {
            end = mid - 1;
        }
        else
        {
            if (mid > maxperfect) // store perfect square
                maxperfect = mid;
            start = mid + 1;
        }
    }
    return maxperfect;
}
int main()
{
    cout << fun1(55) << endl;
    cout << fun2(55) << endl;
    return 0;
}