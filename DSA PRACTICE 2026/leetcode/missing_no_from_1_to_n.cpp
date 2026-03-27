#include <iostream>
#include <vector>
using namespace std;
int missingNum(vector<int> &arr)
{
    int n = arr.size();
    // int num = 0;
    int mod = n%4;
    int xors;
    // if(mod==0){
    //     xors =n;
    // }else if(mod)
    switch (mod)
    {
    case 0:
        xors = n;
        break;
    case 1:
        xors = 1;
        break;
    case 2:
        xors= n+1;
        break;
    default:
        xors = 0;
        break;
    }
    int xor_array=arr[0];
    for (int i = 1; i < n; i++)
    {
        xor_array^=arr[i];
    }
    return xors^xor_array;
}
int main()
{
    // vector<int> arr = {0, 1, 2, 4};
    vector<int> arr = {9, 6, 4, 2, 3, 5, 7, 0, 1};
    cout << missingNum(arr);
    return 0;
}