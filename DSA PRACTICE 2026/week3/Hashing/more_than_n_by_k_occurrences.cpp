// the task is to print all the elements which have more than n/k occurrences
#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_map>
using namespace std;
void fun1(vector<int> &arr, int k)
{
    // naive approach : O(n^2)
    int n = arr.size();
    int limit = n / k;
    for (int i = 0; i < n; i++)
    {
        int count = 0;
        bool flag = false;
        for (int j = i - 1; j >= 0; j--)
        {
            if (arr[i] == arr[j]) // this element has already been processed for count
            {
                flag = true;
                break;
            };
        }
        if (flag)
            continue;
        for (int j = i; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                count++;
            }
        }
        if (count > limit)
        {
            cout << arr[i] << " ";
        }
    }
}

void fun2(vector<int> arr, int k)
{
    // slightly better approach : using sorting
    // O(n logn)
    int n = arr.size();
    sort(arr.begin(), arr.end());
    int count = 1;
    int limit = n / k;
    for (int i = 1; i < n; i++)
    {
        if (arr[i] == arr[i - 1]) // previous and current element are same
            count++;
        else
        {
            if (count > limit)
                cout << arr[i - 1] << " ";
            count = 1;
        }
    }
    if (count > limit)
        cout << arr[n - 1] << " ";
}

void fun3(vector<int> &arr, int k)
{
    // slightly better than nlogn
    // using hashing
    // time: O(n)
    // space: O(n)
    int n = arr.size();
    if (n < k)
        return;
    int limit = n / k;
    unordered_map<int, int> map;
    for (int num : arr)
    {
        if (map.count(num)) // if it's present
            map[num]++;
        else
            map[num] = 1;
    }
    for (auto it : map)
    {
        if (it.second > limit)
            cout << it.first << " ";
    }
}
void fun4(vector<int> &arr, int k)
{
    // optimized approach using moore's voting algo
    // time : O(nk)
    // space : O(k)
    // it say's that hashmap can have atmost k-1 items atmost(means the candidate for majority can only be k-1 atmost)
    unordered_map<int, int> map;
    // pass 1
    for (int num : arr)
    {
        if (map.count(num)) // if num is present
            map[num]++;
        else
        {
            if (map.size() == k) // no more elements can be added
            {
                for (auto it : map)
                {
                    it.second--;
                    if (it.second == 0)
                        map.erase(it.first);
                }
            }
            else
                map[num] = 1;
        }
    }
    // pass2
    int n = arr.size();
    int limit = n / k;
    for (auto num : map)
    {
        int count = 0;
        for (int ele : arr)
        {
            if (num.first == ele)
                count++;
        }
        if (count > limit)
            cout << num.first << " ";
    }
}
int main()
{
    vector<int> arr = {10, 10, 20, 30, 20, 10, 10};
    // cout << arr.size();
    fun1(arr, 2);
    cout << endl;
    fun2(arr, 2);
    cout << endl;
    fun3(arr, 2);
    cout << endl;
    fun4(arr, 2);

    return 0;
}