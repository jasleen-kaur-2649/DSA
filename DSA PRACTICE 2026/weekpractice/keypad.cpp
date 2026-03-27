#include <iostream>
#include <vector>
using namespace std;
vector<string> keypad = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
void poswords(int arr[], vector<string> &res, int l, string &currentstring, int i = 0)
{
    if (i == l)
    {
        res.push_back(currentstring);
        return;
    }
    int digit = arr[i];
    if (digit == 0 || digit == 1)
    {
        poswords(arr, res, l, currentstring, i + 1);
        return;
    }
    string letters = keypad[digit];
    for (int k = 0; k < letters.length(); k++)
    {
        currentstring.push_back(letters[k]);
        poswords(arr, res, l, currentstring, i + 1);
        currentstring.pop_back();
    }
}
int main()
{
    int arr[] = {2, 5, 1};
    vector<string> result;
    int l = size(arr);
    string currentstring = "";
    poswords(arr, result, l, currentstring);
    for (auto i : result)
        cout << i << " ";
    return 0;
}