#include <iostream>
using namespace std;
/*this program give the value of rightmost set bit moving from LSB to MSB*/
int main(){
    int x =15;
    cout<<(~x);
    cout<<endl;
    cout<<(~x + 1);
    cout<<endl;
    cout<<(x&(~(x)+1));
    cout<<endl;
    int res = 0;
    while(x>>=1){
        res++;
    }
    cout<<res<<endl;
    return 0;
}