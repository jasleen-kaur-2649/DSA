#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
int max_appeared(vector<int> left, vector<int> right)
{
    // naive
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
    // int max_freq = freq[0];
    int idx = 0;
    for (int i = 1; i < freq_size + 1; i++)
    {
        if (freq[idx] < freq[i])
        {
            // max_freq = freq[i];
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
    int max_range = *max_element(right.begin(), right.end()); //include algorithm to use..
    vector<int> freq(max_range + 2, 0); // maxrange + 1 because range starts from 0 and ends at maxelement in right included
                                        // another +1 is because we need to mark the end of range that a range just before 
                                        // this ended ..as we're gonna acess freq[right[i]+ 1] --> right has the max element
                                        // and we're acessing + 1 of that range..
    // vector<int> freq(max_range + 1, 0);
    for (int i = 0; i < right.size(); i++)
    {
        freq[left[i]]++; // increases the freq of left[i] by 1
        freq[right[i] + 1]--; // marks that a range has ended here..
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