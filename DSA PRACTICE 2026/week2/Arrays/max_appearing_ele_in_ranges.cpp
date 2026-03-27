#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
int max_appeared(vector<int> left, vector<int> right)
{
    int n = left.size();
    int freq_size = 100; // given in the problem(constraint)
    // int freq_size = right[0];
    // for (int i = 1; i < n; i++)
    // {
    //     if (freq_size < right[i])
    //         freq_size = right[i];
    // }
    vector<int> freq(freq_size, 0);
    for (int i = 0; i < n; i++)
    {
        for (int j = left[i]; j <= right[i]; j++)
        {
            freq[j] = freq[j] + 1;
        }
    }
    int max_freq = freq[0];
    int idx = 0;
    for (int i = 1; i < freq_size + 1; i++)
    {
        if (max_freq < freq[i])
        {
            max_freq = freq[i];
            idx = i;
        }
    }
    return idx;
}
int solve(vector<int> &left, vector<int> &right)
{
    // int n = 100;
    // int max_range = right[0];
    // for (int i = 1; i < right.size(); i++)
    // {
    //     if (max_range < right[i])
    //         max_range = right[i];
    // }
    // vector<int> freq(max_range + 1, 0);
    int max_range = *max_element(right.begin(), right.end());
    vector<int> freq(max_range + 2, 0);
    // vector<int> freq(max_range + 1, 0);
    for (int i = 0; i < right.size(); i++)
    {
        freq[left[i]]++;
        freq[right[i] + 1]--;
    }

    int maxIdx = 0;
    for (int i = 1; i < max_range + 2; i++)
    {
        freq[i] += freq[i - 1];
        if (freq[i] > freq[maxIdx])
            maxIdx = i;
    }
    return maxIdx;
}
int main()
{
    // vector<int> left = {1, 2};
    // vector<int> right = {5, 4};
    vector<int> left = {2, 3};
    vector<int> right = {5, 4};
    // will return the first maximum appearing element
    // cout << max_appeared(left, right);
    cout << solve(left, right);
    return 0;
}