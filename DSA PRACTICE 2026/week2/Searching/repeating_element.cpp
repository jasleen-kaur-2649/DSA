// we have an array where each element appears only once except for a single element that has
//  multiple occurrences. Additionally, the array always contains the number 0, and if the
// maximum element in the array is x, then all elements from 0 to x are guaranteed to be
//  present in the array.
// THE ANOTHER THING THAT IS GIVEN TO US IS THAT THE MAXIMUM ELEMENT PRESENT IN THE 
// ARRAY LIES IN THE RANGE AS : 0 <= max_element <= n-2; (here, n is the size of the array)
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int fun1(vector<int> arr)
{
    // super naive O(n^2)
    int n = arr.size();
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (arr[i] == arr[j])
                return arr[i];
        }
    }
    return -1; // no repeating element exist
}
int fun2(vector<int> arr)
{
    // naive : O(nlogn)
    int n = arr.size();
    sort(arr.begin(), arr.end()); // sort the arr first
    for (int i = 1; i < n; i++)
    {
        if (arr[i] == arr[i - 1])
            return arr[i];
    }
    return -1; // no repeating element exist
}
int fun3(vector<int>arr){
    // using auxiliar space: O(n) , time: O(n)
    // creating a bool array of visited indices
    int n = arr.size();
    vector<bool> visited(n-1,false);
    for(int i = 0; i<n; i++){ //traversing the arr
        if(visited[arr[i]]) //if we have already visited(true) this index, it means that this elements is repeating
            return i;
        visited[arr[i]] = true;        
    }
    return false; //no such element exist    
}
int fun4(vector<int>arr){
    int n = arr.size();
}
int main()
{

    return 0;
}