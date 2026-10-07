#include <iostream>
// #include <vector>
using namespace std;

struct Queue
{
    int cap, size, *arr, front;
    Queue(int cp)
    {
        cap = cp;
        size = 0;
        arr = new int[cap];
        front = -1;
    }

    int getRear()
    {
        if (front == -1)
            return front;
        return (front + size - 1) % cap;
    }

    void enq(int val)
    {
        if (size < cap)
        {

            int rear = getRear();
            if (rear == -1)
                front = 0;
            rear = (rear + 1) % cap;
            arr[rear] = val;
            cout << "\nEnq : " << val;
            size++;
        }
        else
            cout << "\nQueue is Full, can't add : " << val;
    }
    void deq()
    {
        if (size != 0)
        {
            cout << "\nDeq : " << arr[front];
            if (front == getRear())
                front = -1;
            else
                front = (front + 1) % cap;
            size--;
        }
        else
        {
            cout << "\nQueue is Empty, can't delete";
        }
    }

    void displayFront()
    {
        cout << "\nFRONT : ";
        if (front != -1)

            cout << arr[front];
        else
            cout << "UNDEFINED";
    }

    void displayRear()
    {
        cout << "\nREAR : ";
        int rear = getRear();
        if (rear != -1)
            cout << arr[rear];
        else
            cout << "UNDEFINED";
    }
};
int main()
{
    Queue q(2);
    q.displayFront();
    q.displayRear();
    q.enq(10);
    q.displayFront();
    q.displayRear();
    q.enq(20);
    q.displayFront();
    q.displayRear();
    q.enq(30);
    q.displayFront();
    q.displayRear();
    q.enq(40);
    q.displayFront();
    q.displayRear();
    q.deq();
    q.displayFront();
    q.displayRear();
    q.enq(50);
    q.displayFront();
    q.displayRear();
    q.deq();
    q.displayFront();
    q.displayRear();
    q.deq();
    q.displayFront();
    q.displayRear();
    q.deq();
    q.displayFront();
    q.displayRear();
    q.deq();
    q.displayFront();
    q.displayRear();
    return 0;
}