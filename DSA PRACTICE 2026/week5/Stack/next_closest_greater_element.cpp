#include <iostream>
#include <vector>
#include <stack>
using namespace std;

void fun1(vector<int> &arr)
{
    int n = arr.size();
    vector<int> temp(n);
    stack<int> st;
    // no need to explicity do this because this has already been handled below
    // temp[n - 1] = -1; // there's doesn't exist any element after last element
    // st.push(arr[n - 1]);

    for (int i = n - 1; i >= 0; i--)
    {
        while (!st.empty() && st.top() < arr[i])
            st.pop();
        temp[i] = st.empty() ? -1 : st.top();
        st.push(arr[i]);
    }

    int last = n - 1;
    cout << "\n";
    for (int i = 0; i < n; i++)
    {
        cout << "{" << arr[i] << "," << temp[i] << "}";
        if (i < last)
            cout << ", ";
    }
}
int main()
{
    // vector<int> arr = {1, 2, 3, 4, 5};
    // vector<int> arr = {5, 4, 3, 2, 1};
    vector<int> arr = {5, 15, 10, 8, 6, 12, 9, 18};
    fun1(arr);
    return 0;
}