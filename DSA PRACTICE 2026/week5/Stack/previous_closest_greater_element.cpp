#include <iostream>
#include <vector>
#include <stack>
using namespace std;

void fun1(vector<int> &arr)
{
    int n = arr.size();
    vector<int> temp(n);
    stack<int> st;
    st.push(arr[0]);
    temp[0] = -1;
    for (int i = 1; i < n; i++)
    {
        while (!st.empty() && st.top() <= arr[i]) // top is smaller than curr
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
    // vector<int> arr = {15, 10, 18, 12, 4, 6, 2, 8};
    vector<int> arr = {6, 5, 4, 3, 2, 1};
    // vector<int> arr = {1, 2, 3, 4, 5, 6};
    fun1(arr);
    return 0;
}