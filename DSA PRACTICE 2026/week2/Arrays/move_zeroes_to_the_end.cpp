#include <iostream>
#include <vector>
using namespace std;
void get_zeroes(vector<int> &arr)
{
    // this is the naive approach
    int s = size(arr);
    if (s <= 1)
        return;
    for (int i = 0; i < s; i++)
    {
        if(arr[i]==0){
            for(int j=i+1;j<s;j++){
                if(arr[j]!=0){
                    swap(arr[j],arr[i]);
                    break;
                }
            }
        }
    }
}

void move_zeroes(vector<int> &arr){
    // In this approach we actually keep count of the
    // index of first zero element(or in other words count of non-zero elements) that came after a non-zero element...and keep on traversing until
    // we find a non-zero element, once we find it we swap it with the first zero that we encountered while 
    // i.e the zero just after the previous non-zero element
    int s = size(arr);
    if (s <= 1)
        return;
    int idx = 0;
    for(int i = 0;i<s;i++){
        if(arr[i]!=0){
            swap(arr[i],arr[idx]);
            idx++;
        }
    }
}
int main()
{
    vector<int> arr = {1, 2, 0, 0, 3, 4, 0, 5, 0, 9, 0, 3};
    // get_zeroes(arr);
    move_zeroes(arr);
    for (int i : arr)
    {
        cout << i << " ";
    }
    return 0;
}