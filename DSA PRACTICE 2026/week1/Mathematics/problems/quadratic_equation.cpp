#include <iostream>
#include <math.h>
#include <vector>
using namespace std;
// vector<int> quadraticRoots(int a, int b, int c)
// {
//     vector<int> res = {};
//     double d = b * b - 4 * a * c;
//     if (d < 0)
//     {
//         res.push_back(-1);
//         return res;
//     }
//     double e = (-1 * b) / double(2 * a);
//     if (d == 0)
//     {
//         res.push_back(e);
//         res.push_back(e);
//         return res;
//     }
//     d = sqrt(d) / double(2 * a);
//     res.push_back(e + d);
//     res.push_back(e - d);
//     return res;
// }
vector<int> quadraticRoots(int a, int b, int c)
{
    // code here
    float d = b * b - 4 * a * c;
    vector<int> res;
    if (d < 0)
    {
        res.push_back(-1);
        return res;
    }
    if (d == 0)
    {
        res.push_back(-b / (2 * a));
        res.push_back(-b / (2 * a));
        return res;
    }
    d = sqrt(d);
    int alpha = (-b + d) / (2 * a);
    int beta = (-b - d) / (2 * a);
    res.push_back(alpha);
    res.push_back(beta);
    return res;
}

int main()
{
    int a, b, c;
    cin >> a >> b >> c;
    vector<int> roots = quadraticRoots(a, b, c);
    for (auto root : roots)
    {
        cout << root << " ";
    }
    return 0;
}