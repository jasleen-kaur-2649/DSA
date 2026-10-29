#include <iostream>
#include <vector>
#include <deque>
using namespace std;

void fun1(vector<int> &arr, int k)
{
    // O(n^2) time
    int n = arr.size();
    // total no. of windows that can be made out of this : n - k + 1
    std::cout << "\nMaximum in all subarrys:(using Fun1) \n";
    for (int i = 0; i < (n - k + 1); i++)
    {
        int mx = INT_MIN;
        for (int j = 0; j < k; j++)
            mx = max(arr[j + i], mx);
        std::cout << mx << " ";
    }
}

void fun2(vector<int> &arr, int k)
{
    // using deque to store the candidates which can be maximum in the future subarrays..
    // complexity : O(n)
    int n = arr.size();
    deque<int> dq;
    vector<int> res(n - k + 1, 0); // to store the maximum of all the possible subarrays

    for (int i = 0; i < n; i++)
    {
        while ((i > k - 1) && !dq.empty() && dq.front() <= i - k)
            dq.pop_front();
        while (!dq.empty() && arr[dq.back()] < arr[i])
            dq.pop_back();
        dq.push_back(i);
        if (i >= k - 1)
            res[i - k + 1] = arr[dq.front()];

        std::cout << "\n"
                  << i << ". Deque : ";
        for (auto val : dq)
            std::cout << arr[val] << " ";
    }

    std::cout << "\nMaximum of Subarrays(size k): (using fun2)\n";
    for (auto val : res)
        std::cout << val << " ";
}

int main()
{

    vector<int> arr;
    int k;

    // arr = {10, 8, 5, 12, 15, 7, 6};
    // k = 3;

    // arr = {1, 2, 3, 4, 5, 6, 7};
    // k = 3;

    // arr = {7, 6, 5, 4, 3, 2, 1};
    // k = 2;
    // k = 3;

    arr = {10, 8, 5, 12, 15, 7, 6};
    k = 3;
    // k = 4;

    fun1(arr, k);
    fun2(arr, k);
    return 0;
}