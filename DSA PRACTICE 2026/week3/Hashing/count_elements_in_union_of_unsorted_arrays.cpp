#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;
void fun1(vector<int>&a, vector<int>&b){
    unordered_set<int>temp;
    for(int num : a)
        temp.insert(num);
    for(int num : b)
        temp.insert(num);
    // return temp.size(); //return the count of elements in the union of a and b
    for(auto num : temp)
        cout<<num << " ";

}
int main()
{
    vector<int>a = {1,2,3,4,4,23,4,9};
    vector<int>b = {9,0,4,5,89,98,2,3,4,1};
    fun1(a,b);
    return 0;
}