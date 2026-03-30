#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int naive(vector<int> &left, vector<int> &right)
{
    // complexity : O(n*n)
    int n = right.size();                                    // find the no of ranges
    int maxrange = *max_element(right.begin(), right.end()); // find the maximum range among the right
    vector<int> fq(maxrange + 2, 0);                         // initialize the array fq of size (n+2 ) because there will be total maxrange elements
                                                             // including the (eg. 15:maxrange --> array idx will be like 0,1,2,...,14(freq it can denote
                                                             // is from 0 to 14 but we want to denote freq of 15 too so size of greq must be 1 + maxrange))
    for (int i = 0; i <= left.size(); i++)
    {
        for (int j = left[i]; j <= right[i]; j++)
        {
            fq[j]++;
        }
    }
    int idx = 0;
    for (int i = 1; i < fq.size(); i++)
    {

        if (fq[i] > fq[idx])
        {
            idx = i;
        }
        // cout << "\nfq[" << i << "] : "<<fq[i];
    }
    return idx;
}
int optimal(vector<int> &left, vector<int> &right)
{
    int maxrange = *max_element(right.begin(), right.end());
    vector<int> fq(maxrange + 2, 0);
    // this loop is just to mark begining and ending of all the ranges
    // we use fq[left[i]]++ to indicate that a range started here
    // and fq[right[i]+1]-- to indicate that a range ended just before this index i.e. at (right[i]+1)..
    for (int i = 0; i < left.size(); i++) // we're  traversing through both the arrays i.e. left and right (their size is same)
    {
        fq[left[i]]++;      // ith range started
        fq[right[i] + 1]--; // ith range ended
    }
    // now the fq will somehow looked like : {1,1,1,0,-2,0,-1} and this as it is.. isn't of much use
    // so now we find the actual frequencies of each element

    // In this loop, we'll traverse through the fq array and update the fq[i] by adding fq[i-1](the frequency of
    // previous element) into it...
    int res = 0; // represent the element that will later on store the max appearing element
    for (int i = 1; i < fq.size(); i++)
    {
        fq[i] += fq[i - 1];
        if (fq[i] > fq[res])
        {
            res = i; // simply stores the idx of the element that occured more no. of times
        }
    }
    return res;
}
int main()
{
    vector<int> left = {1, 2, 0};
    vector<int> right = {3, 3, 5};
    cout << "Max appearing element is: " << naive(left, right) << endl;
    // naive(left, right);
    // cout << endl;
    cout << "Max appearing element is: " << optimal(left, right) << endl;
    return 0;
}