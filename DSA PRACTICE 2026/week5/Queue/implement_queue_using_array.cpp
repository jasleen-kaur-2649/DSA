#include <iostream>
// #include <vector>
using namespace std;

struct Queue
{
    int cap;
    int size;
    int *arr;
    int front; // idx
    int rear;  // idx
    Queue(int cp)
    {
        cap = cp;
        size = 0;
        arr = new int[cap];
        front = -1;
        rear = -1;
    }

    void enq(int val)
    {
        if (size < cap)
        {
            cout << "\nEnq : " << val;
            if (rear == -1)
                front++;
            rear++;
            arr[rear] = val;
            size++;
        }
        else
            cout << "\nQueue is Full, can't add " << val;
    }

    void deq()
    {
        if (size > 0)
        {
            cout << "\nDequeue : " << arr[front];
            for (int i = 0; i < size; i++) // size is always equal rear, so we can also use rear in place of size
                arr[i] = arr[i + 1];

            size--;
            rear--;
            if (rear == -1)
                front = -1;
        }
        else
            cout << "\nQueue is Empty, can't delete";
    }

    void isFull()
    {
        if (size == cap)
            cout << "\nFULL";
        else
            cout << "\nNOT FULL";
    }

    void isEmpty()
    {
        if (size == 0)
            cout << "\nEMPTY";
        else
            cout << "\nNOT EMPTY";
    }

    void getFront()
    {
        cout << "\nFRONT : ";
        if (front != -1)
            cout << arr[front];
        else
            cout << "UNDEFINED";
    }
    void getRear()
    {
        cout << "\nREAR : ";
        if (rear != -1)
            cout << arr[rear];
        else
            cout << "UNDEFINED";
    }
};
int main()
{
    // Queue q(5);
    // q.isEmpty();
    // q.enq(10);
    // q.getFront();
    // q.getRear();
    // q.enq(20);
    // q.getFront();
    // q.getRear();
    // q.isFull();
    // q.isEmpty();
    // q.enq(30);
    // q.enq(40);
    // q.enq(50);
    // q.enq(60);
    // q.isFull();
    // q.deq();
    // q.deq();
    // q.getFront();
    // q.getRear();

    Queue q(4);
    q.enq(100);
    q.enq(200);
    q.enq(300);
    q.enq(400);
    q.enq(500);
    q.deq();
    q.deq();
    q.deq();
    q.deq();
    q.deq();
    q.getFront();
    q.getRear();
    q.enq(700);
    q.enq(800);
    return 0;
}