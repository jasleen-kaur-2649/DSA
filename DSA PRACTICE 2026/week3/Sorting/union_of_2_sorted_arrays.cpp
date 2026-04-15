// print union of 2 sorted arrays may include duplicates too
// we need to print the output (union) in sorted order and the elements should be distinct
#include <iostream>
#include <vector>
using namespace std;
void fun1(vector<int> &a, vector<int> &b)
{
    // naive
    // time: O(m+n)
    // space : O(m+n)
    int n1 = a.size();
    int n2 = b.size();
    int n = n1 + n2;
    int c[n];
    int i = 0, j = 0, k = 0;
    while (i < n1 && j < n2)
    {
        if (a[i] <= b[j])
            c[k] = a[i++];
        else
            c[k] = b[j++];
        k++;
    }
    while (i < n1)
        c[k++] = a[i++];
    while (j < n2)
        c[k++] = b[j++];
    for (int p = 0; p < n; p++)
    {
        if (p == 0 || c[p] != c[p - 1])
            cout << c[p] << " ";
    }
    cout << endl;
}
/*
 * another approach similar to fun1 is to create c array of size n, and then copy all the elements of a and then
 * of b into the array c.
 * after this sort the array c using the lib function sort(c.begin(),c.end())
 *and then do the same to print all the unique elements of a and b using the simple for loop..
 * time complexity: O(m+n) * O(log(m + n)).. and space:O(m+n)
 */
void fun2(vector<int> &a, vector<int> &b)
{
    // efficient
    // time: O(m+n)
    int n1 = a.size();
    int n2 = b.size();
    int i = 0, j = 0;
    while (i < n1 && j < n2)
    {
        if (i > 0 && a[i] == a[i - 1])
        {
            i++;
            continue;
        }
        if (j > 0 && b[j] == b[j - 1])
        {
            j++;
            continue;
        }
        if (a[i] <= b[j])
        {
            cout << a[i++] << " ";
            if (a[i] == b[j])
                j++;
        }
        else
            cout << b[j++] << " ";
    }
    while (i < n1)
    {
        if (i > 0 && a[i] != a[i - 1])
            cout << a[i] << " ";
        i++;
    }
    while (j < n2)
    {
        if (j > 0 && b[j] != b[j - 1])
            cout << b[j] << " ";
        j++;
    }
    cout << endl;
}
int main()
{
    vector<int> a = {3, 5, 10, 10, 10, 15, 15, 20, 30, 40, 50};
    vector<int> b = {5, 10, 10, 15, 30};
    fun1(a, b);
    fun2(a, b);
    return 0;
}