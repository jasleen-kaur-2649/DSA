// cycle sort with distinct elements.
// it is an unstable algorithm.
// it is used when minimum no. of swaps are needed to sort.
// this algo is useful memory writes are costly.
// time complexity is O(n^2)
// eg. eeprom
/*
* working of cycle sort :
1. start a loop from start = 0 to n - 1
{
    1.1. select first element as item (index : start)
    1.2. intialize another variable end = start
    1.3. start a loop from i = start + 1 to n and increment end every time an element smaller than item is encountered
    1.4. swap(item, arr[end] )..tells the final position of item at start
    here item now stores the value that was previously of arr[end]
    1.5. run a while loop until (start != end)
    {
        1.5.1. update end = start
        1.5.2. again run a loop from start + 1 to n and increment end everytime when arr[i]<item
        1.5.3. swap(item , arr[end])
    }
}

*/
#include <iostream>
#include <vector>
using namespace std;
void fun1(vector<int> &arr)
{
    int n = arr.size();
    for (int start = 0; start < n - 1; start++) // here a cycle starts..will go till
    //  second last element only because the element will get sorted in the process
    {
        int item = arr[start];
        int end = start;
        for (int i = start + 1; i < n; i++) // this loop will help us find no of elements smaller than item
            // and we'll add that number in end
            if (arr[i] < item)
                end++;
        // if (item != arr[end]) // to avoid self swap
            swap(item, arr[end]);

        while (start != end) //  (start == end) ==> if item is already at its correct place
        {
            end = start;
            for (int i = start + 1; i < n; i++)
                if (arr[i] < item)
                    end++;
            // if (item != arr[end])
                swap(item, arr[end]);
        }
    }
    for (int num : arr)
        cout << num << " ";
}
int main()
{
    vector<int> arr = {20, 10, 40, 30, 60, 50};
    // vector<int> arr = {50, 30, 20, 10, 40, 30, 60, 50, 20, 10};
    fun1(arr);
    return 0;
}