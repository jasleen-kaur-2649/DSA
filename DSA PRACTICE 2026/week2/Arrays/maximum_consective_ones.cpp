#include <iostream>
#include <vector>
using namespace std;
int maxOnes(vector<bool> arr)
{
    int s = arr.size();
    int count = 0;
    int res = 0;
    for (int i = 0; i < s; i++)
    {
        if (arr[i] == 1)
        {
            count++;
        }
        else
        {
            res = max(res, count);
            count = 0;
        }
    }
    if(count>res){
        res = count;
    }
    return res;
}
int main()
{
    vector<bool> arr = {1,0,1,0,1,1,1,1,1,1,0,1,1,1,1,0,0,1,1,1,1,1,1,1,1};
    cout<<maxOnes(arr);
    return 0;
}