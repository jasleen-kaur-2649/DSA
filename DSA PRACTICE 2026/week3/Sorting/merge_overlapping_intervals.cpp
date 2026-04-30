#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
struct Interval
{
    int start;
    int end;
};
void fun1(vector<pair<int, int>> &interval)
{
    // using auxiliary space..
    int n = interval.size();
    if (n == 0)
        return;
    sort(interval.begin(), interval.end());
    cout << "Sorted intervals : " << endl;
    for (auto p : interval)
        cout << p.first << " " << p.second << endl;
    vector<pair<int, int>> res;
    res.push_back(interval[0]);
    for (int i = 1; i < n; i++)
    {
        int pend = res.back().second;
        int cstart = interval[i].first;
        int cend = interval[i].second;
        if (pend >= cstart)
            res.back().second = max(cend, pend);
        else
            res.push_back({cstart, cend});
    }
    cout << "Merged intervals are : " << endl;
    for (auto p : res)
        cout << p.first << " " << p.second << endl;
}
// we can use compare function too if we need sorting based on second number i.e. end
// this can be done by using greater<int> : this function breaks the default order of sort function(which is increasing order)
// and makes the sorting in decreasing order
// but i'll be using my own compare function
bool c(Interval i1, Interval i2)
{
    return (i1.start < i2.start);
}
void fun2(Interval nums[], int n)
{
    // sort(nums.begin(), nums.end(), c);
    // using constant space
    // int n = sizeof(nums);
    sort(nums, nums + n, c);
    cout << "\nSorted intervals : " << endl;
    for (int i = 0; i < n; i++)
        cout << nums[i].start << " " << nums[i].end << endl;

    int res = 0;
    for (int i = 1; i < n; i++)
    {
        if (nums[res].end >= nums[i].start) // if end of previous is greater than or equal to start of current
        // means it overlaps
        {
            // update
            nums[res].end = max(nums[res].end, nums[i].end);
        }
        else // does not overlap so update res
        {
            res++; // we increase the window for res (non-overlapping intervals)..
            nums[res] = nums[i];
            // because all the intervals before i has already been processed,
            // we need to update nums[res]  with the nums[i] interval
        }
    }
    cout << "Merged Intervals are : " << endl;
    for (int i = 0; i <= res; i++)
        cout << nums[i].start << " " << nums[i].end << endl;
}
bool c2(const pair<int, int> &p1, const pair<int, int> &p2)
{
    return p1.second > p2.second; // to sort in decreasing order of second
}

int main()
{
    // vector<pair<int, int>> interval = {{5, 10}, {2, 3}, {6, 8}, {1, 7}};
    vector<pair<int, int>> interval = {{5, 10}, {2, 3}, {6, 8}, {1, 7}, {11, 15}, {20, 46}, {15, 19}, {25, 34}};
    // vector<pair<int, int>> interval = {{1, 2}, {1, 4}, {3, 5}, {6, 9}, {5, 10}};
    fun1(interval);
    Interval nums[] = {{5, 10}, {2, 3}, {6, 8}, {1, 7}, {11, 15}, {20, 46}, {15, 19}, {25, 34}};
    int n = sizeof(nums) / sizeof(nums[0]);
    fun2(nums, n);
    return 0;
}