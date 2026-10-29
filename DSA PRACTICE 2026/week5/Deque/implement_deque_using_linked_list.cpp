#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
    Node *prev;
    Node(int val) : data(val), next(nullptr), prev(nullptr) {};
};

struct Deque
{
    int _size;
    Node *front;
    Node *rear;

public:
    Deque()
    {
        _size = 0;
    }
    int size()
    {
        return _size;
    }

    bool isEmpty()
    {
        return (_size == 0);
    }

    void insertFront(int val)
    {
        Node *temp = new Node(val);
        if (isEmpty())
            rear = temp;
        else
        {
            temp->next = front;
            front->prev = temp;
        }
        front = temp;
        _size++;

        cout << "\nF_Insert : " << val;
    }

    void insertRear(int val)
    {
        Node *temp = new Node(val);
        if (isEmpty())
            front = temp;
        else
        {
            rear->next = temp;
            temp->prev = rear;
        }
        rear = temp;
        _size++;

        cout << "\nR_Insert : " << val;
    }

    void deleteFront()
    {
        cout << "\nF_Delete : ";
        if (!isEmpty())
        {
            Node *temp = front;
            int val = temp->data;
            front = front->next;
            if (front != nullptr)
                front->prev = nullptr;
            else
                rear = nullptr;
            delete temp;
            _size--;

            cout << val;
        }
        else
            cout << "Not Possible";
    }

    void deleteRear()
    {
        cout << "\nR_Delete : ";
        if (!isEmpty())
        {
            Node *temp = rear;
            int val = temp->data;
            rear = rear->prev;
            if (rear != nullptr)
                rear->next = nullptr;
            else
                front = nullptr;
            delete temp;
            _size--;
            cout << val;
        }
        else
            cout << "Not Possible";
    }

    int getFront()
    {
        return (isEmpty()) ? -1 : front->data;
    }

    int getRear()
    {
        return (isEmpty()) ? -1 : rear->data;
    }

    void traverse()
    {
        cout << "\nDeque : ";
        if (isEmpty())
        {
            cout << "Empty";
            return;
        }
        Node *head = front;
        while (head != nullptr)
        {
            cout << head->data << " ";
            head = head->next;
        }
    }
};

int main()
{
    Deque dq;
    dq.insertFront(10);
    dq.traverse();

    dq.insertFront(20);
    dq.traverse();

    dq.insertRear(30);
    dq.traverse();

    dq.insertRear(40);
    dq.traverse();

    dq.insertFront(50);
    dq.traverse();
    dq.deleteFront();
    dq.traverse();
    dq.deleteRear();
    dq.traverse();
    return 0;
}