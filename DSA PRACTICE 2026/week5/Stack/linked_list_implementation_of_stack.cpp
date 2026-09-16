#include <iostream>
#include <vector>
using namespace std;

struct Node
{
    int data;
    Node *prev;
    Node() : data(0), prev(nullptr) {};
    Node(int val) : data(val), prev(nullptr) {};
    Node(int val, Node *pre) : data(val), prev(pre) {};
};

struct MyStack
{
    Node *dummy = new Node(-1); // dummy node
    int sz = 0;                 // size of the stack
    Node *top = dummy;

    void push(int val)
    {
        Node *temp = new Node(val, top);
        top = temp;
        cout << "\npushed : " << temp->data;
        sz++;
    }

    void pop()
    {
        if (top != dummy)
        {
            Node *temp = top;
            top = top->prev; // top is now the prev element
            cout << "\npopped : " << temp->data;
            delete (temp);
            sz--;
        }
        else
            cout << "\nCan't pop because stack is : EMPTY";
    }

    void peek()
    {
        cout << "\nPeek : ";
        if (top != dummy)
            cout << top->data;
        else
            cout << "EMPTY";
    }

    void size()
    {
        cout << "\nSize : " << sz;
    }
    
    void isEmpty()
    {
        if (sz != 0)
            cout << "\nNO, IT IS NOT EMPTY";
        else
            cout << "\nYES, IT IS EMPTY";
    }
};
int main()
{
    MyStack st;
    st.size();
    st.pop();
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);

    st.peek();
    st.pop();
    st.peek();
    st.pop();
    st.peek();
    // st.size();
    st.isEmpty();
    return 0;
}