#include <iostream>
#include <vector>
#include <list>
using namespace std;
class Hash
{
private:
    int bucket;
    list<int> *table;

public:
    Hash(int b)
    {
        this->bucket = b;
        this->table = new list<int>[this->bucket];
    }
    int hashFunction(int key)
    {
        return key % bucket;
    }
    void _insert(int key)
    {
        int idx = hashFunction(key);
        this->table[idx].push_back(key);
        cout << key << " is inserted.." << endl;
    }
    void _search(int key)
    {
        int idx = hashFunction(key);
        for (auto i : table[idx])
            if (i == key)
            {
                cout << "key " << key << " is present" << endl;
                return;
            }
        cout << "key " << key << " is not present" << endl;
    }
    void _delete(int key)
    {
        int idx = hashFunction(key);
        table[idx].remove(key); // this function automatically checks whether the key is
        // is present or not and if yes it deletes that key and return true , return false otherwise
        cout << "key " << key << " removed..." << endl;
    }
    void _displayTable()
    {
        for (int i = 0; i < bucket; i++)
        {
            cout << i << ") ";
            for (int j : table[i])
                cout << j << " ";
            cout << endl;
        }
    }
};
int main()
{
    int buckets = 7;
    Hash h(buckets);
    h._insert(34);
    h._insert(5);
    h._insert(56);
    h._insert(43);
    h._insert(45);
    h._insert(23);
    h._insert(14);
    h._search(56);
    h._search(91);
    h._search(24);
    h._search(43);
    cout << "Before delete : " << endl;
    h._displayTable();
    h._delete(34);
    h._delete(45);
    h._delete(14);
    cout << "After delete " << endl;
    h._displayTable();
    return 0;
}