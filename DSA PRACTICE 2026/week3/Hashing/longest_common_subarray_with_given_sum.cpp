#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;
void fun1(vector<bool> &a, vector<bool> &b)
{
    int as = a.size();
    int bs = b.size();
    if (as != bs)
        return;
    vector<int> temp(as, 0);
    for (int i = 0; i < as; i++) // fill the temp
    {
        if ((a[i] ^ b[i])) // if both are diff 0,1 or 1,0 then temp[i] is -1 or 1
        {
            if (a[i]) // if a[i]==1 then temp[i] = 1
                temp[i] = 1;
            else
                temp[i] = -1;
        }
        // if both same ie. 1,1 or 0,0 then temp[i]=0(default)
    }
    unordered_map<int, int> map;
    map[0] = -1;
    int start = -1, end = -1;
    int maxLen = 0;
    int preSum = 0;
    for (int i = 0; i < as; i++)
    {
        preSum += temp[i];
        auto it = map.find(preSum);
        if (it != map.end())
        {
            if (maxLen < i - it->second)
            {
                start = it->second + 1;
                end = i;
                maxLen = i - it->second;
            }
        }
        else
            map.insert({preSum, i});
    }
    cout << "The largest subarray is of length : " << maxLen << " : " << start << "," << end << endl;
}
void naive(vector<bool> &a1, vector<bool> &a2)
{
    int s1 = a1.size();
    int s2 = a2.size();
    if (s1 != s2)
        return;

    int maxSum = INT_MIN;
    int start = -1;
    int end = -1;
    for (int i = 0; i < s1; i++)
    {
        int sum1 = 0;
        int sum2 = 0;
        for (int j = i; j < s1; j++)
        {
            if (a1[j])
                sum1++;
            if (a2[j])
                sum2++;
            if (sum1 == sum2)
            {
                if (maxSum <= sum1)
                {
                    start = i;
                    end = j;
                    maxSum = sum1;
                }
            }
        }
    }
    cout << "The largest subarray is of length : " << end - start + 1 << " : " << start << "," << end << endl;
}
int main()
{
    // vector<bool> a = {0, 1, 0, 0, 0, 0}; // 1 to 4
    // vector<bool> b = {1, 0, 1, 0, 0, 1};
    vector<bool> a = {0,1,0,1,1,1,1}; // 1 to 6
    vector<bool> b = {1,1,1,1,1,0,1};
    // vector<bool> a = {0,0,0};
    // vector<bool> b = {1,1,1};
    // vector<bool> a = {0, 0, 1, 0}; // 2 to 2
    // vector<bool> b = {1, 1, 1, 1};
    // naive(a, b);
    fun1(a, b);
    return 0;
}