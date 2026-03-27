#include <iostream>
#include <vector>
using namespace std;
int cSum(vector<int> &arr, int sum, int index)
{
    // by me at night..
    // i took index as 0 initially and then computed the result..
    if (sum == 0)
        return 1;
    if (sum < 0)
        return 0;
    if (index >= arr.size())
        return 0;
    return cSum(arr, sum - arr[index], index + 1) + cSum(arr, sum, index + 1);
}

int sumOfSets(vector<int> &arr, int n, int sum)
{
    // optimized form of the above fxn
    // here we pass n: (size of the arr -1) and this is
    // what i used to traverse through the array..
    if (n == 0) //this means I have traversed the array...  
        return (sum == 0) ? 1 : 0;// then i check if sum has become zero or not ..if yes i count it in the subset else return 0
    return sumOfSets(arr, n - 1, sum - arr[n - 1]) + sumOfSets(arr, n - 1, sum); //for every element there are two choices we either include it in the result or exclude it so we sum the o/p of both..
}

int main()
{
    vector<int> arr = {2, 2, 4, 8, 10, 4, 2};
    int n = arr.size();
    int sum =30;
    cout << sumOfSets(arr, n, sum) << endl;
    cout << cSum(arr, sum, 0) << endl;
    return 0;
}