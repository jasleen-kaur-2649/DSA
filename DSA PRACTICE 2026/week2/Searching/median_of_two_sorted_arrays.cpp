#include <iostream>
#include <vector>
using namespace std;
void fun1(vector<int> &a, vector<int> &b)
{
    // naive approach, Time:O(m+n), Space:O(m+n)
    int m = a.size();
    int n = b.size();
    int i = 0, j = 0, k = 0;
    int l = m + n;
    vector<int> c(l);
    while (i < m && j < n)
    {
        if (a[i] <= b[j])
            c[k++] = a[i++];
        else
            c[k++] = b[j++];
    }
    while (i < m)
        c[k++] = a[i++];
    while (j < n)
        c[k++] = b[j++];
    if (l == 0)
        return;
    cout << "\nthe resultant array is: ";
    for (int num : c)
        cout << num << " ";

    if (l == 1)
    {
        cout << "\nthe median is: " << c[0];
        return;
    }
    int mid = l / 2; // floor of l/2
    if (l & 1)       // odd
    {
        cout << "\nthe median is: " << float(c[mid]);
    }
    else
    {
        cout << "\nthe median is: " << float(c[mid] + c[mid - 1]) / 2;
    }
}

double fun2(vector<int> &arr1, vector<int> &arr2)
{
    int n1 = arr1.size();
    int n2 = arr2.size();
    int i = 0, j = 0, count = 0;
    int n = n1 + n2;
    int mIdx1 = n / 2;     // index of first median element
    int mIdx2 = mIdx1 - 1; // index of second median element if exists
    int el1 = 0, el2 = 0;
    while (i < n1 && j < n2)
    {
        if (arr1[i] <= arr2[j])
        {
            if (count == mIdx1)
                el1 = arr1[i];
            if (count == mIdx2)
                el2 = arr1[i];
            i++;
            count++;
        }
        else
        {
            if (count == mIdx1)
                el1 = arr2[j];
            if (count == mIdx2)
                el2 = arr2[j];
            j++;
            count++;
        }
    }
    while (i < n1)
    {
        if (count == mIdx1)
            el1 = arr1[i];
        if (count == mIdx2)
            el2 = arr1[i];
        i++;
        count++;
    }
    while (j < n2)
    {
        if (count == mIdx1)
            el1 = arr2[j];
        if (count == mIdx2)
            el2 = arr2[j];
        j++;
        count++;
    }

    if (n & 1)
    {
        return el1;
    }
    return (el1 + el2) / 2.0;
}
double fun3(vector<int> &arr1, vector<int> &arr2)
{
    int n1 = arr1.size(); // arr1 should be the smaller array
    int n2 = arr2.size();
    if (n1 > n2)
    {
        return fun3(arr2, arr1);
    }
    int n = n1 + n2;
    int start = 0;
    int end = n1;
    while (start <= end)
    {
        int mid1 = (start + end) / 2;
        int mid2 = ((n + 1) / 2) - mid1; // so that in case of odd n , left partition has 1 extra element than right
        int l1 = (mid1 > 0) ? arr1[mid1 - 1] : INT_MIN;
        int r1 = (mid1 < n1) ? arr1[mid1] : INT_MAX;
        int l2 = (mid2 > 0) ? arr2[mid2 - 1] : INT_MIN;
        int r2 = (mid2 < n2) ? arr2[mid2] : INT_MAX;
        if (l1 <= r2 && l2 <= r1)
        {
            if (n & 1)
                return max(l1, l2); // when n is odd
            return (double)(max(l1, l2) + min(r1, r2)) / 2;
        }
        else if (l1 > r2)
            end = mid1 - 1;
        else
            start = mid1 + 1; // l2>r1
    }
    return 0.0;
}

double fun4(vector<int> &arr1, vector<int> &arr2)
{
    // for practice
    int n1 = arr1.size();
    int n2 = arr2.size();
    if (n1 > n2)
        return fun4(arr2, arr1);
    int n = n1 + n2;
    if (n == 0)
        return 0;
    int start = 0;
    int end = n1;
    while (start <= end)
    {
        int mid1 = start + ((end - start) / 2); // similar to (start+end)/2 but we did this to handle overflow;
        int mid2 = ((n + 1) / 2) - mid1;        // make sure that, in case of odd n, there's 1 extra element in the left, so as to return max(left) as median.
        int l1 = (mid1 > 0) ? arr1[mid1 - 1] : INT_MIN;
        int r1 = (mid1 < n1) ? arr1[mid1] : INT_MAX;
        int l2 = (mid2 > 0) ? arr2[mid2 - 1] : INT_MIN;
        int r2 = (mid2 < n2) ? arr2[mid2] : INT_MAX;
        if (l1 <= r2 && l2 <= r1)
        {
            if (n & 1)
                return max(l1, l2);
            return (double(max(l1, l2)) + double(min(r1, r2))) / 2;
        }
        else if (l1 > r2)
            end = mid1 - 1;
        else
            start = mid1 + 1;
    }
    return 0.0;
}

int main()
{
    // vector<int> a = {1, 2, 3, 8, 9, 10, 16};
    // vector<int> b = {-5, -2, 0, 4, 5, 7, 7, 10, 11, 12, 15};
    // vector<int> a = {0, 2, 7, 8};
    // vector<int> b = {-4, -3, -1, 1, 5};
    vector<int> a = {1};
    vector<int> b = {};
    // cout << INT_MIN << endl;
    // cout << INT_MAX << endl;
    // cout << INT_MAX + INT_MIN << endl;
    fun1(a, b);
    cout << endl;
    cout << fun2(a, b) << endl;
    cout << fun3(a, b) << endl;
    cout << fun4(a, b) << endl;
    return 0;
}