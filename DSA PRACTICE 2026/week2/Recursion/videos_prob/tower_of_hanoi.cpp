#include <iostream>
using namespace std;

void toh1(int n, char a, char b, char c)
{
    // night
    if (n == 0)
        return;
    toh1(n - 1, a, c, b);
    cout << "Move a disc from " << a << " to " << c << " using " << b << endl;
    // cout<<k<<endl;
    toh1(n - 1, b, a, c);
}
void toh2(int n, char S, char D, char A)
{
    // Practice (Morning)
    // n: no of disks
    // S: Source
    // D: Destination
    // A: Auxiliary
    if (n == 1)
    {
        cout << "Move 1 from " << S << " to " << D << " using " << A << endl;
        return;
    }
    toh2(n - 1, S, A, D);
    cout << "Move "<< n <<" from " << S << " to " << D << " using " << A << endl;
    toh2(n - 1, A, D, S);
}
int main()
{
    // toh1(3, 'A', 'B', 'C');
    cout<<"---------------------------"<<endl;
    toh2(4,'A', 'C','B');
    cout<<"---------------------------"<<endl;
    return 0;
}