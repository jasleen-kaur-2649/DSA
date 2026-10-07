#include <iostream>
#include <vector>
#include <queue>
using namespace std;

void generator(vector<char> &set, int m)
{
    // set : digits to pic from
    // m : total numbers of elements to be generated
    int n = set.size(); // no. of digits to choose from
    queue<string> q;
    int count = 0;
    while (count < m)
    {
        string item = "";
        if (!q.empty())
        {
            item = q.front();
            q.pop();
            cout << item << " ";
            count++;
        }
        for (auto ch : set)
            q.push(item + ch);
    }
}
int main()
{
    vector<char> set;
    int m;

    // set = {'1','2'};
    // m =10;

    // set = {'1', '2', '3'};
    // m = 20;

    set = {'2','4','9'};
    m =10;
    generator(set, m);
    return 0;
}