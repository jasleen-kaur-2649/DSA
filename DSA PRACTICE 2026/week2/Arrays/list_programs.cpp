#include <iostream>
#include <list>
#include <iterator>
using namespace std;

int main()
{
    list<int> li;
    li.push_back(4);
    li.push_front(2);
    li.push_back(6);
    li.push_front(0);
    li.push_back(3);
    li.push_back(6);
    li.push_back(1);
    li.push_back(12);
    list<int>::iterator its,itl;
    for (its = li.begin(); its != li.end(); its++)
    {

        cout << *its << " ";
    }
    its= li.begin();
    itl = li.end();
    // advance(it,3);
    // auto it2  = next(its,3);
    auto it3 = prev(itl,2);
    cout<<"\n"<<*it3<<endl;
    // cout << "\nfront of list is : " << li.front() << endl;
    // cout << "back of list is: " << li.back() << endl;
    // if (!li.empty())
    // {
    //     cout << "list is not empty.." << endl;
    // }
    // else
    // {
    //     cout << "list is empty..." << endl;
    // }
    // list<int> li2;
    // cout << "\nSorted list : ";
    // li.sort();
    // for (it = li.begin(); it != li.end(); it++)
    // {

    //     cout << *it << " ";
    // }
    return 0;
}