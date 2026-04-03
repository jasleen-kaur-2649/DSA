#include <iostream>
#include <vector>
using namespace std;
void forward(vector<int> &arr, int n, int val)
{
    int p = 0; // the place where the element != val will should come
    for (int i = 0; i < n; i++)
    {
        if (arr[i] != val)
        {
            if (i != p)
                arr[p] = arr[i];
            p++;
        }
    }
    // return p; // as p gets updated only when we encounter an element != val
    for (int i = 0; i < p; i++)
    {
        cout << arr[i] << " ";
    }
    cout << "maintained the order..";
}
void twoPointer(vector<int> &arr, int n, int val)
{
    int l = 0;
    int r = n - 1;
    while (l <= r)
    {
        if (arr[l] == val)
        {
            if (arr[r] != val)
                arr[l++] = arr[r];
            r--; // every time we see a val either on left or right we decrement r
        }
        else
        {
            l++;
        }
        // so in the end r points the the last element that is != val
        // and the no of elements that are not equal to val is 1 plus r
    }
    cout << endl;
    for (int i = 0; i < r + 1; i++)
    {
        cout << arr[i] << " ";
    }
    cout << "didn't maintain the order..";
}
int main()
{
    vector<int> a = {2, 1, 0, 4, 3, 2, 2, 0, 1, 2, 2};
    int na = a.size();
    vector<int> b = {2, 1, 0, 4, 3, 2, 2, 0, 1, 2, 2};
    int nb = b.size();
    int val = 2;
    cout << "\nbefore : ";
    for (auto num : a)
        cout << num << " ";
    cout << endl;
    forward(a, na, val);
    twoPointer(b, nb, val);
    return 0;
}