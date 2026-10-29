#include <iostream>
#include <deque>
#include <vector>
using namespace std;

void fun1(vector<int> &petrol, vector<int> &distance)
{
    // naive method : check all possible combinations
    // station position (1-based)
    int n = petrol.size();     // distance could also be taken both are same
    bool everPossible = false; // flag : can we make a tour

    cout << "\nFun1 :";
    for (int i = 0; i < n; i++)
    {
        bool isPossible = true;
        int currPetrol = 0;
        // for each station at i, see if
        // we can return to the same station without running out of fuel at any moment
        for (int j = 0; j < n; j++)
        {
            // Amount of Petrol available : currPetrol
            currPetrol += petrol[(i + j) % n]; // fill petrol from the current station
            // Petrol needed to reach the next station(Need) : distance[i+j]

            // can i reach the next station? :  only if currPetrol >= need
            if (currPetrol < distance[(i + j) % n]) // can't return to the initial station
            {
                isPossible = false;
                break;
            }

            currPetrol -= distance[(i + j) % n]; // use the petrol needed to move to the next station
            // and update currPetrol
        }

        if (isPossible)
        {
            cout << "\nStart from the station : " << i + 1;
            everPossible = true;
        }
    }
    if (!everPossible)
        cout << "\nNever possible";
}

void fun2(vector<int> &petrol, vector<int> &distance)
{
    int n = petrol.size();
}
int main()
{
    vector<int> petrol;
    vector<int> distance;

    // petrol = {4, 8, 7, 4};
    // distance = {6, 5, 3, 5};

    // never possible
    // petrol = {8, 9, 4};
    // distance = {5, 10, 12};

    petrol = {4, 8};
    distance = {5, 6};
    fun1(petrol, distance);
    return 0;
}