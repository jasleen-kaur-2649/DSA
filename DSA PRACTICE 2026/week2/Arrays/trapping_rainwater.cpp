#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int trap(vector<int> arr)
{
    int s = arr.size();
    if (s <= 2)
        return 0;
    int trapped = 0;
    for (int i = 1; i < s - 1; i++)
    {
        int lm = arr[i];
        for (int j = 0; j < i; j++)
        {
            lm = max(lm, arr[j]);
        }
        int rm = arr[i];
        for (int j = i + 1; j < s; j++)
        {
            rm = max(rm, arr[j]);
        }
        trapped += min(lm, rm) - arr[i];
    }
    return trapped;
}
int fun(vector<int> arr)
{
    // efficient solution.. space complexity: O(n)
    int s = arr.size();
    int lmax[s];
    int rmax[s];
    lmax[0] = arr[0];
    rmax[s - 1] = arr[s - 1];
    int res = 0;
    for (int i = 1; i < s - 1; i++)
    {
        lmax[i] = max(arr[i], lmax[i - 1]);
    }
    for (int i = s - 2; i >= 0; i--)
    {
        rmax[i] = max(arr[i], rmax[i + 1]);
    }
    for (int i = 1; i < s - 1; i++)
    {
        res += min(lmax[i], rmax[i]) - arr[i];
    }
    return res;
}
int trapwater(vector<int> arr)
{
    // optimised approach ...time complexity: theta(n), Space complexity: theta(1)
    int s = arr.size();
    int lp = 0, rp = s - 1;
    int lmax = arr[0], rmax = arr[s - 1];
    int res = 0;
    while (lp < rp)
    {
        if (arr[lp] <= arr[rp])
        {
            if (arr[lp] > lmax)
            {
                lmax = arr[lp];
            }
            else
            {
                res += lmax - arr[lp];
            }
            lp++;
        }
        else
        {
            if (arr[rp] > rmax)
            {
                rmax = arr[rp];
            }
            else
            {
                res += rmax - arr[rp];
            }
            rp--;
        }
    }
    return res;
}
int main()
{
    // vector<int> arr = {4, 2, 1, 3, 2, 4};
    // vector<int> arr = {3, 0, 2, 0, 3, 0, 2};
    // vector<int> arr = {3, 0, 1, 2, 5};
    vector<int> arr = {3, 0, 1, 6, 2, 0, 2, 5};
    // vector<int> arr = {2, 0, 2};
    // vector<int> arr = {3, 0, 2, 0, 4};
    cout << "\nmaximum water that can be trapped: " << trapwater(arr);
    cout << "\nmaximum water that can be trapped: " << fun(arr);
    cout << "\nmaximum water that can be trapped: " << trap(arr);
    return 0;
}