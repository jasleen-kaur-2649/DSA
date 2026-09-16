// use single to acommodate 2 stacks
#include <iostream>
#include <vector>
using namespace std;

class TwoStacks
{
    int *arr;
    int cap;
    int top1;
    int top2;

public:
    TwoStacks(int cp)
    {
        cap = cp;
        arr = new int[cp]; // allocating memory to the array
        top1 = -1;
        top2 = cp;
    }

    bool pushPossible(int top1, int top2)
    {
        return (top1 < top2 && abs(top1 - top2) > 1);
    }
    void push1(int val)
    {
        if (top1 < top2 - 1) // push1 can take place
        {
            top1++;
            arr[top1] = val;
            cout << "\npush1 : " << val;
        }
        else
            cout << "\nstack overflow 1";
    }

    void push2(int val)
    {
        if (top1 < top2 - 1)
        {
            top2--;
            arr[top2] = val;
            cout << "\npush2 : " << val;
        }
        else
            cout << "\nstack overflow 2";
    }

    void pop1()
    {
        if (top1 > -1)
        {
            cout << "\npop1 : " << arr[top1];

            arr[top1] = 0;
            top1--;
        }
        else
            cout << "\nstack underflow 1";
    }

    void pop2()
    {
        if (top2 < cap)
        {

            cout << "\npop2 : " << arr[top2];
            arr[top2] = 0;
            top2++;
        }
        else
            cout << "\nstack underflow 2";
    }

    void size1()
    {
        cout << "\nSize : " << top1 + 1;
    }

    void size2()
    {
        cout << "\nSize : " << cap - top2 + 1;
    }

    void isEmpty1()
    {
        if (top1 == -1)
            cout << "\nEmpty";
        else
            cout << "\nNon - Empty";
    }

    void isEmpty2()
    {
        if (top2 == cap)
            cout << "\nEmpty";
        else
            cout << "\nNon - Empty";
    }
};

int main()
{
    TwoStacks ms(6);
    ms.isEmpty1();
    ms.isEmpty2();

    for (int i = 0; i < 10; i++)
    {
        if (i & 1)
            ms.push1(i);
        else
            ms.push2(i);
    }

    for (int i = 0; i < 10; i++)
    {
        if (i%2==0)
            ms.pop1();
        else
            ms.pop2();

        // if (i % 3)
        //     ms.push1(i);
        // else
        //     ms.push2(i);
    }
    return 0;
}