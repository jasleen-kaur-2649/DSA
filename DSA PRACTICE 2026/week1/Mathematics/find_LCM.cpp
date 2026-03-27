#include <iostream>
using namespace std;
int gcd(int a, int b)
{
    // optimized euclidean approach
    if (b == 0)
        return a;
    return gcd(b, a % b);
}
int lcm1(int a, int b)
{ // using gcd approach
    int p = a * b;
    int h = gcd(a, b);
    return p / h;
}

int lcm2(int a, int b)
{
    int res = min(a, b);

    while (res > 0)
    {
        if (a % res == 0 && b % res == 0)
            break;
        res--;
    }
    if (res == 1)
    {
        // case : coprime
        return a * b;
    }
    else
    {
        return (a * b) / res;
    }
}
int lcm3(int a, int b)
{
    int product = a * b;
    while (a != b)
    {
        if (a > b)
            a = a - b;
        else
            b = b - a;
    }
    int hcf = a;
    return product / hcf;
}
int lcm4(int a, int b)
{
    int res = max(a, b);
    
    while (res < a * b)
    {
       
        if (res % a == 0 && res % b == 0)
            return res;
        res++;
    }
    return res;
}
int lcm5(int a, int b)
{
    int res = max(a, b);
    int count = 0;
    while (res < a * b)
    {
        count++;
        if (res % a == 0 && res % b == 0)
            return count;
        res++;
    }
    return count;
}
int main()
{
    int a;
    cin >> a;
    int b;
    cin >> b;
    cout << lcm1(a, b) << endl;
    cout << lcm2(a, b) << endl;
    cout << lcm3(a, b) << endl;
    cout << "No of operations: " << lcm5(a,b) << endl;
    cout << lcm4(a, b);
    return 0;
}