#include <iostream>
#include <vector>
#include <unordered_set>
#include <algorithm>
using namespace std;
void naive(vector<int> &arr)
{
    int s = arr.size();
    int seqLen = 1;
    int maxLen = INT_MIN;
    sort(arr.begin(), arr.end());
    // for (int num : arr)
    //     cout << num << " ";
    // cout << endl;
    for (int i = 1; i < s; i++)
    {
        if (arr[i] - arr[i - 1] == 1)
        {
            seqLen++; // the given no.s are consective
            if (maxLen < seqLen)
            {
                maxLen = seqLen;
            }
        }
        else
            seqLen = 1;
    }
    cout << maxLen << endl;
}
void fun2(vector<int> &arr)
{
    // theta(3n) lookups
    int s = arr.size();
    unordered_set<int> set;
    for (int num : arr)
    {
        set.insert(num);
    }
    int maxLen = 1;
    for (int i = 0; i < s; i++)
    {
        int subSeq = 1;
        if (set.count(arr[i])) // this element is present
        {
            const int num = arr[i];
            int val = num;
            while (set.count(--val)) // until --val is present in the map
            {
                subSeq++;
                set.erase(val);
            }
            val = num;
            while (set.count(++val)) // until ++val is present in the map
            {
                subSeq++;
                set.erase(val);
            }
            set.erase(num);
            if (maxLen < subSeq)
                maxLen = subSeq;
        }
    }
    cout << maxLen << endl;
}
void fun3(vector<int> &arr)
{
    // less lookups ~theta(2n)
    // less hash operations
    // optimised 
    int s = arr.size();
    unordered_set<int> set;
    for (int num : arr)
        set.insert(num);
    int maxLen = 1;
    for (int num : set)
    {
        if(!set.count(num-1)) //num-1 doesn't exists means it is the start of a subsequence
        {
            int subSeq = 1;
            int val = num;
            while(set.count(++val)) subSeq++; //until ++val exists in the hash
            if(maxLen<subSeq) maxLen = subSeq;
        }
    }
    cout << maxLen << endl;
}

int main()
{
    vector<int> a = {1, 9, 23, 8, 7, 11, 21, 12, 17, 18, 19, 20, 2, 3, 4, 6, 0, 22};
    // vector<int> a = {2, 9, 4, 3, 10};
    // vector<int> a = {1, 10, 20, 30, 70};
    // vector<int> a = {1, 2, 3, 4, 5, 6, 7, 8};
    // vector<int> a = {1, 2, 8, 9, 16, 17, 20};
    // naive(a);
    // cout << endl;
    fun2(a);
    fun3(a);
    return 0;
}