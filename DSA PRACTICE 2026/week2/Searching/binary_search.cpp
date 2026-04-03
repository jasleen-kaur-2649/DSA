// the task is to return the index of the given element in the array
// and if that element is not present in the array we return -1.. 
#include <iostream>
#include <vector>
using namespace std;
int bs2(vector<int> &arr, int start, int end, int key)
{
    // recursive approach
    if (start > end) return -1;  //base case  
    // also the case when start == end will be handled in the next if so no need to explicitly write start>=end
    int mid = (start + end) / 2;
    if (arr[mid] == key) // mid itself points to the key
        return mid;
    else if (arr[mid] > key) //mid element is greater so search towards the left
        return bs2(arr, start, mid - 1, key);
    else //mid element is less than the key , so search towards the right
        return bs2(arr, mid + 1, end, key);
}
int bs(vector<int> &arr, int n, int key)
{
    // iterative approach
    // time: theta(logn) for unsuccessful search..
    // time : O(logn) for successful search.. 
    // height of the tree : ceil of logn
    int start = 0;
    int end = n - 1;
    int mid;
    while (start <= end)
    {
        mid = (start + end) / 2;
        if (arr[mid] == key)
            return mid;
        else if (arr[mid] > key) // the key is on the left
            end = mid - 1;       // update end
        else                     // key is on the right
            start = mid + 1;     // update start
    }
    return -1; // key not found
}
int main()
{
    vector<int> arr = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int n = arr.size();
    int key = 0;
    cout << "the key(" << key << ") is at : " << "index : " << bs(arr, n, key) << endl;
    cout << "the key(" << key << ") is at : " << "index : " << bs2(arr, 0, n - 1, key) << endl;
    return 0;
}