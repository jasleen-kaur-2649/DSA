#include <iostream>
#include <vector>
using namespace std;
vector<int> arr = {1, 2, 3, 4, 5, 6};
vector<int> prefix;
void gen_prefix()
{
    int n = arr.size();
    prefix.push_back(arr[0]);
    for (int i = 1; i < n; i++)
    {
        prefix.push_back(prefix[i - 1] + arr[i]);
    }
}
int getSum(int start, int end)
{
    int n = arr.size();
    if (start != 0)
        return prefix[end] - prefix[start - 1];
    return prefix[end];
}
int main()
{
    gen_prefix();
    int start = 0;
    int end = 5;

    cout << getSum(start, end);
    return 0;
}