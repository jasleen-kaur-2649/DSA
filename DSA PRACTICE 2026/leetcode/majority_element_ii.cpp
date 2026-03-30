// the task is to find the elements that appear more than n/3 times.. in an array
// it is sure that there are exactly two majority elements present..
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
vector<int> fun1(vector<int> &arr, int n)
{
    // brute approach
    // complexity: O(n*n)
    vector<int> res(2, 0);
    int count = 0;
    int el = -1;
    int idx = 0;
    for (int i = 0; i < n; i++)
    {
        count = 1;
        if (res[0] != arr[i])
        {
            for (int j = i + 1; j < n; j++)
            {
                if (arr[i] == arr[j])
                {
                    count++;
                }
            }
            if (count > (n / 3))
            {
                res[idx++] = arr[i];
            }
            if (idx == 2)
            {
                sort(res.begin(), res.end()); // doesn't affect the complexity as size of res is 2(constant)
                return res;
            }
        }
    }
    return res;
}
// there's another method to this in time complextiy: O(n) and space: O(n) (worst) (best : nlogn)by using ordered hash data st.
// as hash gives us the ability to save the occurence of each element

vector<int> fun2(vector<int> &arr, int n)
{
    // optimal approach ...using moore's voting algo
    // complexity: O(n)
    int e1 = 0, e2 = 0; // to store majority elements
    int count1 = 0, count2 = 0;
    vector<int> res; // the resultant array
    for (int num : arr)
    {
        if (count1 == 0 && num != e2) // checks if el1 has been cancelled completely and
                                      // the current num != e2(means num is not the element that is e2 is already keeping track of)
        {
            count1++;
            e1 = num;
        }
        else if (count2 == 0 && num != e1) // checks if el2 has been cancelled completely and
                                           // the current num != e1(means num is not the element that is e1 is already keeping track of)
        {
            count2++;
            e2 = num;
        }
        else if (num == e1) // found a num same as e1.. so vote(count1) increses
            count1++;
        else if (num == e2) // found a num same as e2.. so vote(count2) increses
            count2++;
        else // none of the above condition worked --> it cancels (downvote) the e1 and e2
        {
            count1--;
            count2--;
        }
    }

    int minf = n / 3; // min freq is floor of (n/3)
    count1 = 0;
    count2 = 0;
    // to verify the selected elements are actually the majority
    for (int num : arr)
    {
        if (num == e1)
            count1++;
        if (num == e2)
            count2++;
    }

    if (count1 > minf)
        res.push_back(e1);
    if (count2 > minf)
        res.push_back(e2);
    sort(res.begin(), res.end()); // the answer needs to be sorted(ques requirement)
    return res;
}
int main()
{
    vector<int> arr = {2, 2, 3, 1, 3, 2, 1, 1};
    int n = arr.size();
    // vector<int> res = fun1(arr, n);
    // for (int num : res)
    //     cout << num << " ";
    vector<int> res1 = fun2(arr, n);
    for (int num : res1)
        cout << num << " ";
    return 0;
}