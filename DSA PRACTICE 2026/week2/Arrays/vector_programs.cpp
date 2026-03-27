/*perform the following operations on vectors..*/
#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> v1;
    vector<int> v2;
    cout << "\nSize and capacity of v2 before inserting anything: " << size(v2) << " " << v1.capacity();
    cout << "\nSize and capacity of v1 before inserting anything: " << size(v1) << " " << v2.capacity();
    cout << "\nInserting....";
    for (int i = 1; i <= 10; i++)
    {
        v1.push_back(i * 2);
        v2.push_back(i * 3);
    }
    cout << "\nInserted..." << endl;
    cout << "\nsize and capacity of both the vectors after inserting values...";
    cout << "\nSize and capacity of v2 before inserting anything: " << size(v2) << " " << v1.capacity();
    cout << "\nSize and capacity of v1 before inserting anything: " << size(v1) << " " << v2.capacity();

    vector<int>::iterator i, j;
    cout << "\nv1 is ";
    for (i = v1.begin(); i != v1.end(); i++)
    {
        cout << *i << " ";
    }
    cout << "\nv2 is ";

    for (j = v2.begin(); j != v2.end(); j++)
    {
        cout << *j << " ";
    }

    v1.pop_back();
    cout << "\nafter using pop_back() on v1 " << endl
         << "v1 : ";
    for (i = v1.begin(); i != v1.end(); i++)
    {
        cout << *i << " ";
    }
    v2.pop_back();
    cout << "\nafter using pop_back() on v2 " << endl
         << "v2: ";

    for (j = v2.begin(); j != v2.end(); j++)
    {
        cout << *j << " ";
    }
    cout << "\n\nvalues of v1 and v2 after swapping..";
    swap(v1, v2);
    cout << "\nv1 is ";
    for (i = v1.begin(); i != v1.end(); i++)
    {
        cout << *i << " ";
    }
    cout << "\nv2 is ";

    for (j = v2.begin(); j != v2.end(); j++)
    {
        cout << *j << " ";
    }

    cout << "\n\nusing emplace and emplace back........";
    v1.emplace(v1.begin(), 0);
    cout << "\nv1 after emplacing 0 at the 0th index: ";
    for (i = v1.begin(); i != v1.end(); i++)
    {
        cout << *i << " ";
    }
    v2.emplace_back(4 * 4);
    cout << "\nValue of v2 after emplacing_back 16 is : ";
    for (j = v2.begin(); j != v2.end(); j++)
    {
        cout << *j << " ";
    }
    cout << "\n\nsize and capacity of both the vectors after emplacing values...";
    cout << "\nSize and capacity of v2 before inserting anything: " << size(v1) << " " << v1.capacity();
    cout << "\nSize and capacity of v1 before inserting anything: " << size(v2) << " " << v2.capacity();

    return 0;
}