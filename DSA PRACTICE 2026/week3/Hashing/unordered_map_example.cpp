#include <iostream>
#include <vector>
#include<unordered_map>
using namespace std;

int main(){
    unordered_map<string,int> s; //declares an unordered map
    s["gfg"] = 15; // member accesser : if key is present it returns a reference to that and when used 
    // with an = assigns the value to the corresponding key
    s["jasleen"] = 20;
    s.insert({"kavita",50});
    s.insert({"savita",98});
    s.insert({"Ravi",34});
    s.insert({"Shiv",77});
    for(auto it=s.begin(); it!=s.end(); it++)
        cout<<it->first<<" " << it->second<<endl;
    return 0;
}