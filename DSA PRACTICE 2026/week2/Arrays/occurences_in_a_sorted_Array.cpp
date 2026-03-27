#include <iostream>
#include <vector>
using namespace std;
void fun(vector<int> arr)
{
    int s = arr.size();
    for (int i = 0; i < s; i++)
    {
        int count = 1;
        for (int j = i + 1; j < s; j++)
        {
            if (arr[i] != arr[j])
            {
                break;
            }
            count++;
        }
        i += count - 1;
        cout << arr[i] << " appeared for " << count << " times" << endl;
    }
}
void fun2(vector<int> arr)
{
    int s = arr.size();
    int count = 1;
    for (int i = 1; i <= s; i++)
    {
        if (arr[i] == arr[i - 1])
        {
            count++;
        }
        else
        {
            cout << arr[i - 1] << " appeared for " << count << " times." << endl;
            count = 1;
        }
    }
}
int main()
{

    vector<int> arr = {1, 1, 1, 1, 2, 2, 2, 3, 3, 3, 3, 4, 5, 6, 7, 7, 7};
    fun(arr);
    return 0;
}