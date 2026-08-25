#include <iostream>
// #include <unordered_set>
using namespace std;

struct ListNode
{
    int data;
    ListNode *next;
    ListNode(void) : next(NULL) {}
    ListNode(int val) : data(val) {}
    ListNode(int val, ListNode *nxt) : data(val), next(nxt) {}
};
struct myPair
{
    ListNode *head;
    ListNode *tail;
    myPair(ListNode *h, ListNode *t) : head(h), tail(t) {}
};
void traverse(ListNode *head)
{
    cout << "\nList is ";
    if (head == NULL)
    {
        cout << "EMPTY..";
        return;
    }
    while (head != NULL)
    {
        cout << head->data << " ";
        head = head->next;
    }
}
myPair createMyList(int maxNodeVal)
{
    // maxNof
    ListNode *tail = new ListNode(maxNodeVal);
    ListNode *tempNext = tail;
    for (int i = maxNodeVal - 1; i > 0; i -= 13)
    {
        ListNode *temp = new ListNode(i, tempNext);
        tempNext = temp;
    }
    ListNode *head = tempNext;

    // cout << "\nList has been created..";
    // traverse(head);
    return myPair(head, tail);
}

void intersectAt(myPair p1, myPair p2, int pos)
{
    cout << "\nBefore intersection";
    traverse(p2.head);
    ListNode *tail2 = p2.tail;
    ListNode *curr = p1.head;
    int posCounter = 1;
    while (curr != NULL && posCounter != pos)
    {
        posCounter++;
        curr = curr->next;
    }

    if (curr == NULL)
    {
        cout << "\nthe given position( " << pos << " ) is out of bounds";
        return;
    }

    if (pos == posCounter)
        tail2->next = curr;

    cout << "\nAfter Intersection";
    traverse(p2.head);
}

void findIntersection1(ListNode *head1, ListNode *head2)
{
    // Naive Approach : using set

    // better Approach : to first traverse the first list(until curr->next!=NULL)
    //  using head1 and update next of tail of list1 with head2
    // and then use the same approach as the one used for finding the intersection of the loop
    // the above method is called floyd cycle detection method and find loop start

    // the another better approach
    // is to count the no of elements in both the arrays
    int count1 = 0;
    int count2 = 0;
    int diff;
    ListNode *curr1 = head1;
    ListNode *curr2 = head2;
    while (true)
    {
        if (curr1 != NULL)
        {
            curr1 = curr1->next;
            count1++;
        }
        if (curr2 != NULL)
        {
            curr2 = curr2->next;
            count2++;
        }
        if (curr1 == NULL && curr2 == NULL)
            break;
    }

    diff = abs(count1 - count2);
    ListNode *tempA, *tempB;
    if (count1 > count2) // skip extra nodes in list 1
    {
        tempA = head1;
        tempB = head2;
    }
    else
    {
        tempA = head2;
        tempB = head1;
    }
    while (diff > 0 && tempA != NULL)
    {
        tempA = tempA->next;
        diff--;
    }

    if (tempA == NULL)
    {
        cout << "\nthere's no intersection";
        return;
    }
    // now both are on the same distance from the intersection point
    while (tempA != NULL && tempB != NULL)
    {
        if (tempA == tempB)
        {
            cout << "\nThe intersection pt is : " << tempA->data;
            return;
        }
        tempA = tempA->next;
        tempB = tempB->next;
    }
}

void findIntersection2(ListNode *head1, ListNode *head2)
{
    // the optimized approach
    // the dual ptr approach
    // concept : distance travelled by p1(A + C + B) == distance travelled by p2(B + C + A)

    ListNode *p1 = head1;
    ListNode *p2 = head2;
    while (p1 != p2)
    {
        p1 = (p1 == nullptr) ? head2 : p1->next;
        p2 = (p2 == nullptr) ? head1 : p2->next;
    }

    // atmost 2 passes required
    if (p1 == nullptr)
    {
        cout << "\nThere's no intersection in the given lists";
        return;
    }
    cout << "\nThe point of intersection is " << p1->data;
}
int main()
{
    cout << "\n-------List-1-------";
    myPair p1 = createMyList(100);
    traverse(p1.head);
    cout << "\n-------List-2-------";
    myPair p2 = createMyList(60);
    traverse(p2.head);
    int pos;
    cout << "\nEnter Postion (you want to insert p2 in) : ";
    cin >> pos;
    intersectAt(p1, p2, pos); // p2 intersect p1 at pos 7
    // find intersection
    findIntersection1(p1.head, p2.head);
    findIntersection2(p1.head, p2.head);
    return 0;
}
