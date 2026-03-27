/* task: find the maximum difference b/w a pair (a[j]-a[i])
such that j > i*/
#include <iostream>
#include <vector>
#include <math.h>
using namespace std;
void getMaxDiff(vector<int> arr)
{
    int s = arr.size();
    int md = INT_MIN;
    for (int i = 0; i < s; i++)
    {
        for (int j = i + 1; j < s; j++)
        {
            if (j > i)
            {
                int d = arr[j] - arr[i];
                if (md < d)
                {
                    md = d;
                }
            }
        }
    }
    cout << md << endl;
}
void maxdiff(vector<int> arr)
{
    int s = arr.size();
    int s_idx = 0;
    int l_idx = 0;
    for (int i = 1; i < s; i++)
    {
        // to find the largest no.
        if (arr[i] > arr[l_idx])
            l_idx = i;
    }
    for (int i = 1; i < l_idx; i++)
    {
        // find the smallest no. that appeared before the largest no.
        if (arr[i] < arr[s_idx])
            s_idx = i;
    }
    cout << "j is : " << l_idx << endl;
    cout << "i is : " << s_idx << endl;
    cout << "Max diff is: " << arr[l_idx] - arr[s_idx];
}
void maxdiff_efficient(vector<int> arr)
{
    int s = arr.size();
    int max_diff = arr[1] - arr[0];
    int min_val = arr[0];
    for (int i = 1; i < s; i++)
    {
        max_diff = max(max_diff, (arr[i] - min_val));
        min_val = min(min_val, arr[i]);
    }
    cout << "Max Difference: " << max_diff << endl;
}
int main()
{
    vector<int> arr = {1, 2, 3, 4, 5, 6, 67, 47};
    // vector<int> arr = {2, 3, 10, 6, 4, 8};
    // vector<int> arr = {7, 9, 5, 6, 3, 2};
    maxdiff_efficient(arr);
    return 0;
}