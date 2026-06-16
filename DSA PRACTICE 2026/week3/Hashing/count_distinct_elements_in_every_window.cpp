#include <iostream>
#include <vector>
#include <unordered_map>
#include <unordered_set>
using namespace std;

void fun1(vector<int> &arr, int k)
{
    int s = arr.size();
    if (s < k)
        return;
    unordered_map<int, int> map;
    for (int i = 0; i < k; i++) // fill the first window
    {
        auto it = map.find(arr[i]);
        if (it != map.end()) // arr[i] is already present so inc freq
            it->second++;
        else
            map.insert({arr[i], 1});
    }
    cout << "1. " << map.size() << endl;
    for (int i = k; i < s; i++)
    {
        int pStart = arr[i - k];
        map[pStart]--;
        if (map[pStart] == 0)
            map.erase(pStart);
        int cEnd = arr[i];
        if (map.count(cEnd))
            map[cEnd]++;
        else
            map[cEnd] = 1;
        cout << i - k + 2 << ". " << map.size() << endl;
    }
}
int main()
{
    // vector<int> a = {10, 20, 20, 10, 30, 40, 10};
    // int k = 4;
    vector<int> a = {10, 19, 89, 10, 198, 20, 30, 30, 40, 20, 20, 30, 40, 20};
    int k = 6;
    fun1(a, k);
    return 0;
}
