#include <iostream>
#include <vector>
#include <stack>
using namespace std;

void fun1(vector<int> &arr)
{
    int n = arr.size();
    vector<int> count(n, 1);
    for (int i = 1; i < n; i++)
    {
        int probe = i - 1;
        while (probe >= 0 && arr[probe] <= arr[i])
        {
            count[i] += count[probe];
            probe -= count[probe];
        }
    }
    int last = n - 1;
    // cout << "\narr\t count\n";
    cout << "\n";
    for (int i = 0; i < n; i++)
    {
        cout << "{" << arr[i] << "," << count[i] << "}";
        if (i < last)
            cout << " , ";
    }
}

void fun2(vector<int> &arr)
{
    int n = arr.size();
    vector<int> count(n, 0);
    stack<int> st;
    st.push(0); // st : stack stores indexes of arr
    count[0] = 1;
    for (int i = 1; i < n; i++)
    {
        while (!st.empty() && arr[st.top()] <= arr[i])
        {
            // top is storing the index of the smaller element
            st.pop();
        }
        // now top is either empty or storing the index of previous closest greater element
        if (!st.empty()) // stack is not empty means we found a greater element
            count[i] = i - st.top();
        else
            count[i] = i + 1; // stack is empty means all the elements to the left are smaller than the curr
        st.push(i);
    }
    int last = n - 1;
    // cout << "\narr\t count\n";
    cout << "\n";
    for (int i = 0; i < n; i++)
    {
        cout << "{" << arr[i] << "," << count[i] << "}";
        if (i < last)
            cout << " , ";
    }
}
int main()
{
    // vector<int> arr = {13, 15, 12, 14, 16, 8, 6, 4, 10, 30};
    // vector<int> arr = {30, 20, 25, 28, 27, 29};
    // vector<int> arr = {1, 2, 3, 4, 5};
    // vector<int> arr = {5, 4, 3, 2, 1};
    vector<int> arr = {5, 5, 5, 5, 5};
    fun1(arr);
    fun2(arr);
    return 0;
}