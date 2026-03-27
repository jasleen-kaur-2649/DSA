#include <iostream>
#include <vector>
using namespace std;
int linearSearch(vector<int> arr, int l, int element)
{
    for (int i = 0; i < l; i++)
    {
        if (arr[i] == element)
            return i;
    }
    return -1;
}
int main()
{
    vector<int> arr = {40, 47, 26, 28, 27, 75};
    int l = arr.size();
    int element = 45;
    cout << linearSearch(arr, l, element);
    return 0;
}