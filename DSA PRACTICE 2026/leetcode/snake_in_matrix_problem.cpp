#include <iostream>
#include <vector>
using namespace std;
void printPos(int n, vector<string> &commands)
{
    int i = 0;
    int j = 0;
    for (string s : commands)
    {
        if (s.compare("UP"))
            j--;
        else if (s.compare("DOWN"))
            j++;
        else if (s.compare("RIGHT"))
            i++;
        else
            i--;
    }
    cout<<"\n"<<(i*n)+j;
}
int main()
{
    vector<string>s = {"RIGHT","DOWN"};
    int n = 2;
    printPos(n, s);
    return 0;
}