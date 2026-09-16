#include <iostream>
#include <vector>
using namespace std;

// /*
struct Stack
{
    int cap{0};     // capacity of stack
    vector<int> st; // stack
    int sz{0};      // size of the stack
    Stack(int cp)
    {
        cap = cp;
        st.resize(cap);
        sz = 0;
    }

    void top()
    {
        cout << "\n";
        if (sz > 0)
            cout << st[sz - 1];
        else
            cout << " stack is empty"; // -1 means stack is empty
    }

    void push(int val)
    {
        if (sz < cap)
        {
            st[sz++] = val;
            cout << "\n"
                 << val << " pushed..";
        }
        else
            cout << "\nStack is empty";
    }

    void pop()
    {
        if (sz > 0)
        {

            top();
            cout << " popped..";
            // now pop the top
            st[--sz] = 0;
        }
        else
            cout << "\nStack is empty";
    }
    void isEmpty()
    {
        if (sz > 0)
            cout << "\nNot empty";
        else
            cout << "\nEmpty";
    }

    void isFull()
    {
        if (sz == cap)
            cout << "\nFull";
        else
            cout << "\nNot Full";
    }

    void getSize()
    {
        cout << "\nSize : " << sz;
    }
};
// */

int main()
{
    Stack st(5);
    st.push(1);
    st.push(2);
    st.push(3);
    st.top();
    st.push(4);
    st.pop();
    st.isEmpty();
    st.isFull();
    st.getSize();
    return 0;
}