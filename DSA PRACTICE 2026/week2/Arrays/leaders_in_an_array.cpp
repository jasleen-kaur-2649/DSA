#include <iostream>
#include <vector>
using namespace std;
void leaders(vector<int> arr)
{
    // complexity: O(n^2)
    int s = arr.size();
    int i, j;
    for (i = 0; i < s; i++)
    {
        for (j = i + 1; j < s; j++)
        {
            if (arr[i] <= arr[j])
                break; // i is not a leader
            continue;
        }
        if (arr[i] > arr[j])
        {
            cout << arr[i] << " ";
        }
    }
}
void leaders_efficient(vector<int> arr)
{
    int s = arr.size();
    int idx = s - 1;
    cout << arr[idx];
    for (int i = idx - 1; i >= 0; i--)
    {
        if (arr[idx] < arr[i])
        {
            idx = i;
            cout << " "<< arr[idx] ;
        }
    }
    
}
int main()
{
    vector<int> arr = {4, 9, 3, 1, 5};
    // vector<int> arr = {4, 1, 100, 4, 5, 91, 45, 2, 3, 45, 34, 78, 81};
    leaders(arr);
    cout << endl;
    leaders_efficient(arr);
    return 0;
}