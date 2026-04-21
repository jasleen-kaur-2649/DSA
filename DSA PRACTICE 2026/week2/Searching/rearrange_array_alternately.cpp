/*
 Given an array of positive integers. Your task is to rearrange the array elements
 alternatively i.e. first element should be the max value, the second should be the
 min value, the third should be the second max, the fourth should be the second min,and so on.
 Note: Modify the original array itself. Do it without using any extra space. You do not have to return anything.
 Input: arr[] = [1, 2, 3, 4, 5, 6]
 Output: [6, 1, 5, 2, 4, 3]
 Explanation: Max element = 6, min = 1, second max = 5, second min = 2, and so on... The modified array is: [6, 1, 5, 2, 4, 3]
 Input: arr[]= [10, 20, 30, 40, 50, 60, 70, 80, 90, 100, 110]
 Output: [110, 10, 100, 20, 90, 30, 80, 40, 70, 50, 60]
 Explanation: Max element = 110, min = 10, second max = 100, second min = 20, and so on... Modified array is : [110, 10, 100, 20, 90, 30, 80, 40, 70, 50, 60]
 Input: arr[]= [1]
 Output: [1]
*/
#include <iostream>
#include <vector>
using namespace std;
void fun1(vector<int> &arr)
{
    int n = arr.size();
    vector<int> temp;
    int left = 0, right = n - 1;
    while (left < right)
    {
        temp.push_back(arr[right--]);
        temp.push_back(arr[left++]);
    }
    if (left == right)
        temp.push_back(arr[right]);
    left = 0;
    for (int num : temp)
        arr[left++] = num;
}
void fun2(vector<int>&arr){
    int left = 0 ;
    int right = arr.size() - 1;
    while(left<right){
        int temp = arr[left];
        
    }
}
int main()
{
    // vector<int> nums = {1, 2, 3, 4, 5, 6, 7};
    vector<int> nums = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100, 110,120};
    // vector<int> nums = {10, 10, 10, 10, 10, 10, 10};
    fun1(nums);
    for (int num : nums)
        cout << num << " ";
    return 0;
}