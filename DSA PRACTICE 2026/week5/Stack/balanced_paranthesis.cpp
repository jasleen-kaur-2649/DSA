#include <iostream>
using namespace std;

struct Node
{
    char data{'?'};
    Node *prev{nullptr};
    Node(char val) : data(val), prev(nullptr) {};
    Node(char val, Node *pre) : data(val), prev(pre) {};
};

struct myStack
{
    int size = 0;
    Node *dummy = new Node('?');
    Node *top = dummy;

    void push(char data)
    {
        Node *temp = new Node(data, top);
        top = temp;
        size++;
    }

    void pop()
    {
        // char data = '?';
        if (top != dummy)
        {
            Node *temp = top;
            top = temp->prev;
            // data = temp->data;
            delete temp;
            size--;
        }

        // return data;
    }

    bool isEmpty()
    {
        // cout << "\n"
        //      << (size == 0)
        //     ? "YES"
        //     : "NO";
        return (size == 0);
    }

    char peek()
    {
        return top->data;
    }

    int getSize()
    {
        // cout << "\nsize : " << size;
        return size;
    }
};

bool isAMatch(char top, char ch)
{
    return (
        (top == '{' && ch == '}') ||
        (top == '[' && ch == ']') ||
        (top == '(' && ch == ')'));
}

void fun1(string &str)
{ // str contains the following brackets only.. {}, [], ()
    // fxn to tell if the paranthesis are balanced or not

    myStack st;

    for (char ch : str)
    {
        char top = st.peek();
        if (isAMatch(top, ch)) // found a matching pair
            st.pop();
        else if (ch == '}' || ch == ']' || ch == ')') // encountered a closing bracket
        {
            cout << "\nNot Balanced";
            return;
        }
        else
            st.push(ch);
    }

    if (st.isEmpty())
        cout << "\nBalanced..";
    else
        cout << "\nNot Balanced";
}
int main()
{
    // string str = "{[({}[])]}";
    // string str = "{[()]}";
    // string str = "{[{]}";
    // string str = "{}{[]}{[{]}";
    string str = "{}}}}";
    fun1(str);
    return 0;
}