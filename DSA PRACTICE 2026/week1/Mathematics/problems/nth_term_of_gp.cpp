#include <iostream>
#include <math.h>
using namespace std;

double nth_gp(int a, int b, int n)
{
    if (a == 0)
        return 0;
    if (n == 1)
        return a;
    double cr = b / double(a);
    return floor(a * pow(cr, n - 1));
}

int main()
{
    int a, b, n;
    cout << "Enter: ";
    cin >> a >> b >> n;
    cout << nth_gp(a, b, n);
    return 0;
}