#include <iostream>
#include <vector>
using namespace std;
/*
 * Best case : when array is sorted in increasing order, complexity: theta(n)
 * Worst case : when array is reverse - sorted means in decreasing order : Complexity : theta(n^2)
 * Average case : complexity : O(n^2)
 * insertion sort is an in-place sorting algorithm(keeps original order of the equal elements)
 */
void fun1(vector<int> &arr, int n)
{
    // Insertion sort
    for (int i = 1; i < n; i++)
    {
        int key = arr[i]; // the element that needs to be placed
        int j = i - 1;
        // i'll look for the index where the element must be placed
        while (j >= 0 && key < arr[j])
        {
            // push the elements to the right (by one) place
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
    for (int num : arr)
        cout << num << " ";
}
// in the above fun we didn't use key <= arr[j], it is because insertion sort
// is a stable algorithm means the element that appeared first will come firstly to others..
int main()
{
    vector<int> arr = {4, 5, 8, 9, 1, 2};
    vector<int> arr1 = {6, 5, 4, 3, 2, 1};
    int n = arr.size();
    fun1(arr, n);
    cout << endl;
    fun1(arr1, arr1.size());
    return 0;
}