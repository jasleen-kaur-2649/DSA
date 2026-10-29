#include <iostream>
using namespace std;

struct Deque
{
    int cap;
    int size;
    int *arr;
    int frontIdx;

public:
    Deque(int cp)
    {
        cap = cp;
        arr = new int[cap];
        size = 0;
        frontIdx = 0;
    }
    bool isEmpty()
    {
        return (size == 0);
    }

    bool isFull()
    {
        return (size == cap);
    }

    int getRearIdx()
    {
        return (isEmpty()) ? -1 : (frontIdx + size - 1) % cap;
    }

    int getFront()
    {
        return (isEmpty()) ? -1 : arr[frontIdx];
    }

    int getRear()
    {
        int rear = getRearIdx();
        return (rear == -1) ? -1 : arr[rear];
    }

    void insertFront(int val)
    {
        cout << "\nInsert Front : ";
        if (!isFull())
        {
            frontIdx = (frontIdx - 1 + cap) % cap;
            arr[frontIdx] = val;
            size++;
            cout << val;
        }
        else
            cout << "Not Possible";
    }

    void insertRear(int val)
    {
        cout << "\nInsert Rear : ";
        if (!isFull())
        {
            int rear = getRearIdx();
            rear = (rear + 1) % cap;
            arr[rear] = val;
            size++;
            cout << val;
        }
        else
            cout << "Not Possible";
    }

    void deleteFront()
    {
        cout << "\nDelete Front : ";
        if (!isEmpty())
        {
            cout << arr[frontIdx];
            frontIdx = (frontIdx + 1) % cap;
            size--;
        }
        else
            cout << "Not Possible";
    }

    void deleteRear()
    {
        cout << "\nDelete Rear : ";
        if (!isEmpty())
        {
            int rear = getRearIdx();
            cout << arr[rear];
            size--;
            if (size == 0)
                frontIdx = 0; // front needs to be updated
        }
        else
            cout << "Not Possible";
    }

    void traverse()
    {
        // for me only
        cout << "\nQueue : ";
        if (isEmpty())
        {
            cout << "\nEmpty";
            return;
        }
        for (int i = frontIdx; i < (frontIdx + size); i++)
            cout << arr[i % cap] << " ";
    }

    
};

/*
int main()
{
    Deque d(5);
    d.insertFront(10);
    d.insertFront(20);
    d.insertRear(30);
    d.insertRear(40);
    d.insertRear(50);
    d.insertFront(60);
    d.insertRear(70);

    d.traverse();

    cout << "\nFront : " << d.getFront();
    cout << "\nRear : " << d.getRear();

    d.deleteFront();
    d.deleteRear();

    d.traverse();

    cout << "\nFront : " << d.getFront();
    cout << "\nRear : " << d.getRear();

    d.deleteFront();
    d.deleteRear();

    cout << "\nFront : " << d.getFront();
    cout << "\nRear : " << d.getRear();

    d.traverse();
    return 0;
}
*/

int main()
{
    Deque d(4);
    d.insertFront(10);
    cout << "\nFront -  Idx  : " << d.frontIdx << " , Val : " << d.getFront();
    cout << "\nRear  - Idx : " << d.getRearIdx() << " , Val : " << d.getRear();

    d.deleteRear();
    cout << "\nFront -  Idx  : " << d.frontIdx << " , Val : " << d.getFront();
    cout << "\nRear  - Idx : " << d.getRearIdx() << " , Val : " << d.getRear();

    return 0;
}
