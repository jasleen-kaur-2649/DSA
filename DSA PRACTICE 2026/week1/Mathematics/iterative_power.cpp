#include <iostream>
using namespace std;
int ip(int b, int p)
{

    int res = 1;
    while (p > 0)
    {
        if(p%2==1) //bit is 1 so multiply the result by b...
            res*=b;
        b*=b;// for next bit value of b will become b^2..
        p/=2;//divide the p by 2..
    }
    return res;
}

int bp(int b, int p){
    int res = 1;
    while(p>0){
        if (p & 1) // if last bit is zero
            res*=b;
        b*=b;
        p=p>>1; // right shift operator // similar to p=p/2
    }
    return res;
}

int main()
{
    int base, power;
    cout << "Enter: ";
    cin >> base >> power;
    cout << bp(base, power);
    return 0;
}