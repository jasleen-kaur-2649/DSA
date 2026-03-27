#include <iostream>
using namespace std;
int odd_occurring(int n)
{
    // naive approach ..complexity: O(n^2)
    int arr[n] = {1, 1, 3, 5, 5, 6, 6, 3, 3};
    for (int i = 0; i < n; i++)
    {
        int count = 0;
        for (int j = 0; j < n; j++)
        {

            if (arr[i] == arr[j])
                count++;
        }
        if (count & 1 == 1)
            return arr[i];
    }
    return -1;
}

int m2()
{
    // Efficient Approach..used XOR properties..Complexity: theta(n), Auxiliary Space: O(1)
    int n = 7;
    int arr[n] = {6, 1, 6, 5, 5, 6, 6};
    int res = arr[0];
    for (int i = 1; i < n; i++)
    {
        res ^= arr[i];
    }
    return res;
}

int main()
{
    cout << "Odd Occurrences: " << odd_occurring(9);
    return 0;
}