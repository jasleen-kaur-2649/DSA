#include <iostream>
#include <vector>
#include<unordered_set>
using namespace std;

int fun1(vector<int>&a){
    unordered_set<int>temp;
    int count = 0;
    for(int num : a)
        temp.insert(num);
    return temp.size();
}

int fun2(vector<int>&a){
    // more efficient way
    unordered_set<int>s(a.begin(),a.end()); //this directly copy the elements of a into s (all in place)
    return s.size();

}
int main(){
    vector<int>a ={1,9,2,8,0,9,2,8,9,1,9};
    cout<<fun1(a);
    return 0;
}