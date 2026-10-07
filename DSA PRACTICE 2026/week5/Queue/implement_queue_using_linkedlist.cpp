#include <iostream>
// #include <vector>
using namespace std;

struct Node
{
    int data;
    Node *next;
    Node(int val) : data(val), next(nullptr) {};
};

struct Queue
{
    int size;
    Node *front;
    Node *rear;

    Queue() : front(nullptr), rear(front) {};

    void enq(int val)
    {
        Node *temp = new Node(val);
        cout << "\nENQ : " << val;
        if (rear == nullptr)
        {
            front = temp;
            rear = front;
            return;
        }
        rear->next = temp;
        rear = temp;
        size++;
    }

    void deq()
    {

        if (front != nullptr)
        {
            Node *temp = front;
            cout << "\nDEQ : " << front->data;
            front = front->next;
            if (front == nullptr)
                rear = front;
            delete temp;
            size--;
        }
        else
            cout << "\ncan't DEQ , QUEUE is empty";
    }

    void getFront()
    {
        cout << "\nFRONT : ";
        if (front != nullptr)
            cout << front->data;
        else
            cout << "QUEUE IS EMPTY";
    }

    void getRear()
    {
        cout << "\nREAR : ";
        if (rear != nullptr)
            cout << rear->data;
        else
            cout << "QUEUE IS EMPTY";
    }

    void getSize()
    {
        cout << "\nSize : " << size;
    }
};
int main()
{
    Queue q;
    q.enq(10);
    q.enq(20);
    q.enq(30);
    q.deq();
    q.deq();
    q.deq();
    q.getFront();
    q.getRear();
    q.deq();
    q.getFront();
    q.getRear();
    q.enq(50);
    q.getFront();
    q.getRear();
    q.deq();
    q.getFront();
    q.getRear();
    return 0;
}