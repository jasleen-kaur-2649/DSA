#include <iostream>
using namespace std;

int missing(int arr[],int n){
    int x1 = arr[0];
    int x2 = 1;
    for(int i=1;i<n;i++)
        x1^=arr[i];
    for(int i=2;i<=n+1;i++)
        x2^=i;
    return x1^x2;
}

int main(){
    int arr[] = {1,2,3,4,5,6,7,8,10};
    int s = sizeof(arr)/sizeof(arr[0]);
    cout<<"Missing Number is : "<<missing(arr,s);
    return 0;
}