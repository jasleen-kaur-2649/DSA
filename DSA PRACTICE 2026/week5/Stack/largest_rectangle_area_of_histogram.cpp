// naive :
// find the count of elements on the left of curr (that are greater or equal to the curr element)
// find the count of elements on the right of curr (that are greater or equal to the curr element)
// then do (count1 + count2 + 1) * curr and this will give us the largest rectangle
// that can be made via this curr element
// and the area which is the largest is the required rectangle

#include <iostream>
#include <vector>
#include <stack>
using namespace std;
void fun1(vector<int> &arr)
{

    const int n = arr.size();
    vector<int> ps(n, -1); // previous smaller elements : default(-1)
    vector<int> ns(n, n);  // next smaller elements : default(n : size of the array)

    stack<int> stack1; // will store index of the elements
    // testing.
    cout << "\nLeft : ";        // testing ps[]
    for (int i = 0; i < n; i++) // preprocess ps[]
    {
        while (!stack1.empty() && arr[stack1.top()] >= arr[i])
            stack1.pop();
        if (!stack1.empty())
            ps[i] = stack1.top();
        stack1.push(i);

        // testing ps[] :
        cout << ps[i] << " ";
    }

    stack<int> stack2;

    for (int i = n - 1; i >= 0; i--)
    {
        while (!stack2.empty() && arr[stack2.top()] >= arr[i])
            stack2.pop();

        if (!stack2.empty())
            ns[i] = stack2.top();
        stack2.push(i);
    }
    // testing ns[]
    cout << "\nRight : ";
    for (int val : ns)
        cout << val << " ";

    int res = INT_MIN;
    cout << "\nAreas : ";
    for (int i = 0; i < n; i++)
    {
        int curr = arr[i];
        curr += ((i - ps[i] - 1) * arr[i]);
        curr += ((ns[i] - i - 1) * arr[i]);
        // testing curr
        cout << curr << " ";
        res = max(res, curr);
    }
    cout << "\nMax area is : " << res;
}

void fun2(vector<int> &arr)
{
    int n = arr.size();
    stack<int> stk;
    int maxArea = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        while (!stk.empty() && arr[stk.top()] >= arr[i]) // if element at top is greater than the curr
        {
            int top_idx = stk.top(); // hence, top has found its next smaller element..
            stk.pop();               // so, top's effect ends here
            // now, we'll compute the area if we consider the arr[top_idx] as the smallest element
            int currArea = arr[top_idx] * ((stk.empty()) ? i : (i - stk.top() - 1)); // stk.top is now the previous smaller element for the arr[top_idx]
            maxArea = max(maxArea, currArea);
        }
        stk.push(i);
    }

    // the elements that are left in the stack at this point are actually the one
    // who hasn't find their next smaller element

    while (!stk.empty())
    {
        int top_idx = stk.top();
        stk.pop();
        int currArea = arr[top_idx] * ((stk.empty()) ? n : (n - stk.top() - 1));
        maxArea = max(maxArea, currArea);
    }
    cout << "\nMax Area : " << maxArea;
}
int main()
{
    // vector<int> arr = {60, 20, 50, 40, 10, 50, 60};
    // vector<int> arr = {6, 2, 5, 4, 1, 5, 6};
    vector<int> arr = {1, 2, 3, 4, 5};
    // vector<int>arr = {5,4,3,2,1};
    cout << "\n--------Fun1--------";
    fun1(arr);
    cout << "\n--------Fun2--------";
    fun2(arr);
    return 0;
}
