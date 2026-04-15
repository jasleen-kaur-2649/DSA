#include <iostream>
#include <vector>
using namespace std;
void fun1(vector<int> &a, vector<int> &b)
{
    // naive
    int n1 = a.size();
    int n2 = b.size();
    if (n1 > n2) // redundant
    {
        fun1(b, a);
        return;
    }
    int i = 0, j = 0;
    int previous = INT_MIN; // keeps the previous element so as to avoid printing duplicates
    while (i < n1 && j < n2)
    {
        if (a[i] < b[j])
            i++; // a's element is smaller so, in order to find the element equals that of b's, we must increment i
        else
        {
            if (a[i] == b[j]) // found same elements
            {
                cout << a[i] << " ";
                previous = a[i++];                 // store current a[i]  and then incrementing
                while (a[i] == previous && i < n1) // increment i, to avoid printing duplicates
                    i++;
                while (b[j] == previous && j < n2) // increment j, to avoid printing duplicates
                    j++;
            }
            else // b's element is smaller so, in order to find the element equals that of a's, we must increment j
                j++;
        }
    }
    cout << endl;
}
void fun2(vector<int> &a, vector<int> &b)
{
    int n1 = a.size();
    int n2 = b.size();
    if (n1 > n2) // redundant
    {
        fun2(b, a);
        return;
    }
    int i = 0, j = 0;
    while (i < n1 && j < n2) // will stop as soon as we reach the end of the smaller array(a) or
    // when all the elements of a that are left are bigger than that of elements left in b (j<n2)
    {
        if (i > 0 && a[i] == a[i - 1]) // to avoid duplicates
        {
            i++;
            continue;
        }
        if (a[i] < b[j])
            i++;
        else if (a[i] > b[j])
            j++;
        else
        {
            cout << a[i] << " ";
            i++;
            j++;
        }
    }
    cout << endl;
}
int main()
{
    vector<int> a = {2, 2, 2, 3, 4, 4, 5, 5, 6};
    // vector<int> a = {9, 10, 19, 89, 100, 178};
    vector<int> b = {0, 0, 0, 1, 1, 1, 2, 3, 4, 5, 6, 6, 6, 7, 7, 8};
    fun1(a, b);
    fun2(a, b);
    return 0;
}