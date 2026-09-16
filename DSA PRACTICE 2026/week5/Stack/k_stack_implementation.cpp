#include <iostream>
#include <vector>
using namespace std;

struct Kstacks
{
    int *arr;
    int *next;
    int *top;
    int cap, k, free;

    Kstacks(int capacity, int noOfStacks)
    {
        cap = capacity;
        k = noOfStacks;
        free = 0; // initially 0th pos in arr is free
        arr = new int[cap];
        next = new int[cap];
        top = new int[k];

        for (int i = 0; i < cap - 1; i++)
            next[i] = i + 1;

        next[cap - 1] = -1;

        for (int i = 0; i < k; i++)
            top[i] = -1;
    }

    void push(int val, int sn)
    {
        // sn : stack no
        // val : val to push into stack no
        if (sn >= 0 && sn < k && free != -1)
        {
            int nx = top[sn];
            top[sn] = free;
            int nxFree = next[free]; // next free index
            next[free] = nx;
            arr[free] = val;
            free = nxFree;
            cout << "\nPush----" << val << " at Index : " << top[sn];
        }
    }

    void pop(int sn)
    {
        if (sn >= 0 && sn < k && top[sn] != -1)
        { // valid stack no
            cout << "\nPop ---- StackNo. : " << sn << "\tIndex : " << top[sn] << "\tElement : " << arr[top[sn]];
            int oldFree = free;
            free = top[sn]; // this index will now be freed.. this is the new free
            arr[free] = 0;  // remove the item from arr
            top[sn] = next[free];
            // next[free] = ? //what should be the next of freed element : next[next[free]]??;
            next[free] = oldFree; // our new free will now point to the oldfree
        }
    }
    void displayArr()
    {
        cout << "\nArr : ";
        for (int i = 0; i < cap; i++)
            cout << arr[i] << " ";
    }

    void displayTop()
    {
        cout << "\nTop : ";
        for (int i = 0; i < k; i++)
        {
            cout << top[i] << " ";
        }
    }

    void displayNext()
    {
        cout << "\nNext : ";
        for (int i = 0; i < cap; i++)
            cout << next[i] << " ";
    }

    ~Kstacks()
    {
        delete[] arr;
        delete[] next;
        delete[] top;
    }
};
int main()
{
    Kstacks ms = Kstacks(6, 3);
    ms.push(100, 0);
    ms.push(400, 0);
    ms.push(600, 0);
    ms.push(200, 2);
    ms.push(900, 2);
    ms.push(1000, 1);
    ms.displayArr();
    ms.displayTop();
    ms.displayNext();

    cout << "\n";
    ms.pop(1);
    ms.displayArr();
    ms.displayTop();
    ms.displayNext();

    cout << "\n";
    ms.pop(2);
    ms.displayArr();
    ms.displayTop();
    ms.displayNext();

    cout << "\n";
    ms.pop(0);
    ms.displayArr();
    ms.displayTop();
    ms.displayNext();

    cout << "\n";
    ms.push(30, 1);
    ms.displayArr();
    ms.displayTop();
    ms.displayNext();

    cout << "\n";
    ms.push(90, 2);
    ms.displayArr();
    ms.displayTop();
    ms.displayNext();
    return 0;
}