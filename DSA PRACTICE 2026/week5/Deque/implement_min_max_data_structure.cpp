#include <iostream>
#include <deque>
using namespace std;

struct MinMax
{
    deque<int> dq;
    // Front : min side
    // Rear : max side
    void insertMin(int val)
    {
        cout << "\nInsert Min : ";
        if (val <= getMin())
        {
            dq.push_front(val);
            cout << val;
        }
        else
            cout << "NOT POSSIBLE";
    }

    void insertMax(int val)
    {
        cout << "\nInsert Max : ";
        if (val >= getMax())
        {
            dq.push_back(val);
            cout << val;
        }
        else
            cout << "NOT POSSIBLE";
    }

    int getMin()
    {
        return (dq.empty()) ? INT_MAX : dq.front();
    }

    int getMax()
    {
        return (dq.empty()) ? INT_MIN : dq.back();
    }

    void extractMin()
    {
        cout << "\nExtract Min : ";
        if (!dq.empty())
        {
            cout << dq.front();
            dq.pop_front();
        }
        else
            cout << "Empty";
    }

    void extractMax()
    {
        cout << "\nExtract Max : ";
        if (!dq.empty())
        {
            cout << dq.back();
            dq.pop_back();
        }
        else
            cout << "Empty";
    }
};

int main()
{

    MinMax m;
    m.insertMin(10);
    m.insertMax(15);
    m.insertMin(5);
    m.extractMin();
    m.extractMax();
    m.insertMin(8);
    return 0;
}