#include <iostream>
using namespace std;

void odd2(int arr[], int s)
{
    for (int i = 0; i < s; i++)
    {
        int count = 0;
        for (int j = 0; j < s; j++)
        {
            if (arr[i] == arr[j])
                count++;
        }
        if (count & 1 == 1)
            cout << arr[i] << " ";
    }
}
void m2(int arr[], int s)
{
    int res = 0;
    int x1 = 0, x2 = 0;
    for (int i = 0; i < s; i++)
    {
        res ^= arr[i];
    }
    int k = res & (~res + 1); // k tells the value of rightmost set bit of res...
    for (int i = 0; i < s; i++)
    {
        if ((k & arr[i]) != 0)
            x1 ^= arr[i];
        else
            x2 ^= arr[i];
    }
    cout
        << x1 << " " << x2;
}

int main()
{
    int arr[] = {1, 1, 2, 2, 3, 3, 4, 5};
    int size = sizeof(arr) / sizeof(arr[0]);
    m2(arr, size);
    return 0;
}