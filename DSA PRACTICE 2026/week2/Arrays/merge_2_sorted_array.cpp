// the problem is to sort 2 sorted arrays such that the resultant array is also sorted.
// the resultant array will be another array of size = size of arr1 + size of arr2..
// loved the way to solve..
#include <iostream>
#include <vector>
using namespace std;
vector<int> mrg(vector<int> &a1, vector<int> &a2)
{
    int s1 = a1.size();
    int s2 = a2.size();
    vector<int> a3(s1 + s2, 0);
    int len = min(s1, s2);
    int i = 0, j = 0, k = 0;
    while (i < s1 && j < s2)
    {
        if (a1[i] < a2[j])
            a3[k++] = a1[i++];
        else
            a3[k++] = a2[j++];
    }
    while (i < s1)
        a3[k++] = a1[i++];
    while (j < s2)
        a3[k++] = a2[j++];
    return a3;
}
vector<int> fun(vector<int> &arr1, vector<int> &arr2)
{
    int m = arr1.size();
    int n = arr2.size();
    vector<int> res;
    int i = 0, j = 0;
    while (i < m && j < n)
    {
        if (arr1[i] < arr2[j])
            res.push_back(arr1[i++]);
        else
            res.push_back(arr2[j++]);
    }
    while (i < m)
        res.push_back(arr1[i++]);
    while (j < n)
        res.push_back(arr2[j++]);
    return res;
}
int main()
{
    // vector<int> a1 = {1, 4, 5, 10, 11, 16, 20, 21, 23};
    vector<int> a1 = {1, 5, 8, 17, 18, 20, 31, 67};
    vector<int> a2 = {3, 5, 6, 12, 15, 17, 22, 25, 45};
    vector<int> res = mrg(a1, a2);
    vector<int> res2 = fun(a1, a2);
    cout << "res 1: ";
    for (int i : res)
    {
        cout << i << " ";
    }
    cout << "\nres 2: ";
    for (int i : res)
    {
        cout << i << " ";
    }
    return 0;
}