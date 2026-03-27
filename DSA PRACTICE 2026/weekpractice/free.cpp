#include <iostream>
#include <vector>
using namespace std;
/*
void perms(string str, int l, int i = 0)
{
    if (i >= l - 1)
    {
        cout << str << " ";
        return;
    }
    for (int k = i; k < l; k++)
    {
        swap(str[k], str[i]);
        perms(str, l, i + 1);
        swap(str[k], str[i]);
    }
}
int jos0(int n, int k)
{
    if (n == 1)
        return 0;
    return (jos0(n - 1, k) + k) % n;
}
int jos1(int n, int k)
{
    if (n == 1)
        return 1;
    return (jos1(n - 1, k) + k - 1) % n + 1;
}
void toh(int n, char s, char d, char a)
{
    if (n == 1)
    {
        cout << "Move disk 1 from " << s << " to " << d << " using " << a << endl;
        return;
    }
    toh(n - 1, s, a, d);
    cout << "Move disk " << n << " from " << s << " to " << d << " using " << a << endl;
    toh(n - 1, a, d, s);
}

int sumOfSubsets(vector<int> &s, int l, int sum)
{
    if (l == 0)
    {
        return sum == 0 ? 1 : 0;
    }
    return sumOfSubsets(s, l - 1, sum) + sumOfSubsets(s, l - 1, sum - s[l - 1]);
}
*/
int main()
{

    return 0;
}
/*    vector<int> s = {1, 2, 3, 4, 5};
    int l = s.size();
    int sum = 5;
    cout << sumOfSubsets(s, l, sum);
toh(3, 'a', 'c', 'b');
cout << jos0(3728, 782) << " " << jos1(3728, 782) << endl;
cout << jos0(6372, 9) << " " << jos1(6372, 9) << endl;
string str = "1230";
int l = str.size();
perms(str, l);
*/
/*
int i, n = 5, j;
for (i = 1; i <= n; i++)
{
    for (j = n + 2; j > 0; j--)
    {
        if (i <= j)
        cout << " ";
        else
        cout << "*";
}
for (j = 0; j < n + 2; j++)
{
        if (i <= j)
            cout << " ";
        else
        cout << "*";
}
cout << endl;
}
*/