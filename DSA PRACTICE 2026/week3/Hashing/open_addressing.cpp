#include <iostream>
#include <vector>
using namespace std;
class Hash
{
    static inline int _size = 0; // how many keys are currently present in the table
private:
    int cap;           // table size (the max no of keys table can hold)
    vector<int> table; // dynamically created a hash table
    // Hash generator
    int hashFunction(int key)
    {
        return (key % cap);
    }

public:
    // Initialized Hash object
    Hash(int sz)
    {
        this->cap = sz;
        this->table.resize(sz, -1); // -1 represent : empty slot
    }

    // insert key
    void _insert(int key)
    {
        if (cap == _size)
        {
            cout << key << " can't be inserted Table already full." << endl;
            return;
        }
        int idx = hashFunction(key);
        for (int i = 0; i < cap; i++)
        {
            int newIdx = (idx + i) % cap;
            if ((table[newIdx] == -1 || table[newIdx] == -2) && table[newIdx] != key)
            {
                table[newIdx] = key; // if the table is empty or deleted we will insert key
                cout << key << " inserted." << endl;
                _size++;
                break;
            }
        }
    }

    int _searchIdx(int key)
    {
        int idx = hashFunction(key);
        for (int i = 0; i < cap; i++)
        {
            int newIdx = (idx + i) % cap;
            if (table[newIdx] == -1) // means the slot is empty
                return INT_MIN;      // key not present
            if (table[newIdx] == key)
                return newIdx;
        }
        return INT_MIN; // key is not present
    }
    void _delete(int key)
    {
        int idx = _searchIdx(key);
        if (idx >= 0) // we delete only if key is present
        {
            table[idx] = -2; // indicates that the key has been deleted at index idx
            cout << key << " deleted." << endl;
            _size--;
            return;
        }
        cout << key << " not present " << endl;
    }
    void _search(int key)
    {
        int idx = _searchIdx(key);
        cout << key <<" is" << ((idx >= 0) ? " present" : " not present") << endl;
    }
    void _display()
    {
        for (int i = 0; i < cap; i++)
        {
            cout << i << ". " << table[i] << endl;
        }
    }
};
int main()
{
    Hash h(7);
    h._insert(5);
    h._insert(78);
    h._insert(35);
    h._insert(26);
    h._insert(87);
    h._insert(7);
    h._insert(56);
    h._insert(38);
    h._search(35);
    h._search(8);
    h._search(77);
    cout << "before delete" << endl;
    h._display();
    h._delete(5);
    h._delete(26);
    h._delete(100);
    cout << "after delete" << endl;
    h._display();
    return 0;
}