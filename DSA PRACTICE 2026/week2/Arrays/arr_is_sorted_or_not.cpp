#include <iostream>
#include <vector>
using namespace std;
bool isSorted(vector<int> arr)
{
    int sz = arr.size();
    if (sz <= 1)
        return true;
    for (int i = 1; i < sz; i++)
    {
        if (arr[i - 1] > arr[i])
            return false;
    }
    return true;
}
int main()
{
    // vector<int> arr = {1,2,7,4,5};
    vector<int> arr = {1, 2, 3, 3, 4, 5};
    if (isSorted(arr))
        cout << "Array is Sorted" << endl;
    else
        cout << "Array is not Sorted" << endl;
    return 0;
}