#include <iostream>
#include <vector>
using namespace std;
vector<string> keypad = {"", "", "ABC", "DEF", "GHI", "JKL", "MNO", "PQRS", "TUV", "WXYZ"};

void solve(vector<int> arr, vector<string> &res, int index = 0, string currentword = "")
{

    if (index == arr.size())
    {
        res.push_back(currentword);
        return;
    }
    int digit = arr[index];
    if(digit==0 || digit ==1){
        solve(arr,res,index+1,currentword);
        return;
    }
    string letters = keypad[digit];
    for (int i = 0; i < letters.length(); i++)
    {
        currentword.push_back(letters[i]);
        solve(arr, res, index + 1, currentword);
        currentword.pop_back();
    }
}

int main()
{
    vector<int> arr = {1,3,4};
    vector<string> s;
    solve(arr, s);
    for (auto &i : s)
        cout << i << " ";
    return 0;
}