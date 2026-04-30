// the task is to compute the sum of mid digits of all the integer array elements...
// assume there is no integer of even length in the array...
#include <iostream>
#include <vector>
#include <math.h>
using namespace std;
int computeSum(vector<int> arr)
{
    int sum = 0;
    for (int i : arr)
    {
        if (i == 0)
            continue;
        int digits = (int)log10(i) + 1;
        if (!(digits % 2))
            continue;
        int mid = digits / 2;
        int count = -1;
        int digit = 0;
        while (count < mid)
        {
            digit = i % 10;
            i /= 10;
            count++;
        }
        sum += digit;
    }
    return sum;
}
int computeSum2(vector<int> arr)
{
    int sum = 0;
    for (int num : arr)
    {
        if (num == 0)
            continue;
        int digits = 0;
        int temp = abs(num);
        while (temp > 0)
        {
            temp /= 10;
            digits++;
        }
        if (digits % 2 == 0)
            continue; // even length not allowed
        int mid = digits / 2;
        for (int i = 0; i < mid; i++)
            num /= 10;
        sum += num % 10;
    }
    return sum;
}
// class A
// {

//     int compute(int[]arr)
//     {
//         int sum = 0;
//         for (int num : arr)
//         {
//             if (num <= 0)
//                 continue;
//             int digits = (int)Math.log10(num) + 1;
//             if (digits % 2 == 0)
//                 continue; // even length not allowed
//             int mid = digits / 2;
//             for (int i = 0; i < mid; i++)
//                 num /= 10;
//             sum += num % 10;
//         }
//         return sum;
//     }
// };

int main()
{
    // vector<int> arr = {111, 123, 234, 345, 456, 567, 678};
    vector<int> arr = {131, 2, 7, 32145};
    // vector<int> arr = {1,2,3,4,5};
    // vector<int> arr = {11, 12, 13, 14, 15, 26};
    cout << "Sum is : " << computeSum2(arr) << endl;
    return 0;
}