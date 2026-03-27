#include <iostream>
#include <vector>
using namespace std;

int jos(int n, int k)
{
    // position 0-index based
    if (n == 1)
    return 0;
    return (jos(n - 1, k) + k) % n;
}
int jos1(int n,int k){
    // position 1-index based
    if(n==1) return 1;
    return (jos1(n-1,k)+k-1)%n+1;
}

int main()
{
    cout << "servivor: " << jos(14, 2);
    return 0;
}