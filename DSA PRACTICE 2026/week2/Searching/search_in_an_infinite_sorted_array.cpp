#include <iostream>
#include <vector>
using namespace std;
int fun1(vector<int> &arr, int key)
{
    // naive approach .. complexity: O(idx of key) or O(pos) where pos is positon of key in the arr
    int i = 0;
    while (arr[i] != key)
    {
        if (arr[i] < key)
        {
            i++; // key is larger than current element, so look ahead
        }
        else
        {
            // the arr[i]>key, an element that is larger than the key is encountered
            // as the arr is sorted, and if there was an element(in the range 0 to i-1)
            // equal to key we might have instantly returned, but we didn't do so..because there was
            // no such element equals key so return -1;
            return -1;
        }
    }
    return i; // we have found key as we came out of the loop
    // other way to write the above while loop is
    // while(true){
    //     if(arr[i]==key) return i; // this means we found the key
    //     if(arr[i]>key) return -1; // we've encountered an element greater than key, so key not found
    //     i++;
    // }
}
int bs(vector<int> &arr, int start, int end, int key)
{
    int mid;
    while (start <= end)
    {
        mid = (start + end) / 2;
        if (arr[mid] == key)
            return mid;
        else if (arr[mid] > key)
            end = mid - 1;
        else
            start = mid + 1;
    }
    return -1;
}
int fun2(vector<int> &arr, int key)
{
    // optimal : O(log(pos))
    if (arr[0] == key)
        return 0;
    int pos = 1;
    while (arr[pos] < key) // this continues until we find an element equals key or greater than key
    {
        pos *= 2;
    }
    if (arr[pos] == key)
        return pos;
    return bs(arr, (pos / 2) + 1, pos - 1, key);
}
int main()
{
    vector<int> arr = {1, 2, 2, 2, 4, 5, 5, 8, 8, 9, 10, 11, 12, 12, 14, 15, 15, 16, 17, 18, 19, 19, 19, 20, 25, 26, 28, 30};
    int key = 28;
    cout << fun1(arr, key) << endl;
    cout << fun2(arr, key) << endl;
    cout << bs(arr, 0, arr.size()-1, key);
    return 0;
}