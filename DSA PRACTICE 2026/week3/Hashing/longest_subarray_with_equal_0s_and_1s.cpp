// find the longest subarray having equal no of 0s and 1s
#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;
void fun1(vector<bool> &arr)
{
    int n = arr.size();
    int c0 = 0; // count 0s
    int c1 = 0; // count 1s
    int maxLen = 0;
    int start = -1;
    int end = -1;
    for (int i = 0; i < n; i++)
    {
        int c0 = 0; // count 0s
        int c1 = 0; // count 1s
        for (int j = i; j < n; j++)
        {
            int len = j - i + 1;
            if (arr[j]) // if it's 1
                c1++;
            else
                c0++;
            if ((c1 == c0) && (len > maxLen))
            {
                // found such a subarray
                start = i;
                end = j;
                maxLen = len;
            }
        }
    }
    cout << "The largest subarray is of length : " << maxLen << " : " << start << "," << end << endl;
}
void fun2(vector<bool> &arr)
{
    int n = arr.size();
    unordered_map<int, int> map;
    map[0] = -1;
    int preSum = 0;
    int maxLen = 0;
    int start = -1;
    int end = -1;
    for (int i = 0; i < n; i++)
    {
        if (arr[i]) // if it's a 1
            preSum++;
        else
            preSum--;
        auto it = map.find(preSum);
        if (it != map.end())
        { // preSum already exists
            int len = i - it->second;
            if (len > maxLen)
            {
                start = it->second + 1;
                end = i;
                maxLen = len;
            }
        }
        else
            map.insert({preSum, i});
    }
    cout << "The largest subarray is of length : " << maxLen << " : " << start << "," << end << endl;
}
int main()
{
    vector<bool> a = {1, 0, 1, 1, 1, 0, 0};
    fun1(a);
    fun2(a);
    return 0;
}