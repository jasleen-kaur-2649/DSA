/*
 * You are given arrival and departure times of the guests, you need to find the minimum time
 * interval to attend the party so that there are maximum people at the party.
 */
#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
int fun1(vector<int> &Arrival, vector<int> &Departure)
{
    int n = Arrival.size();
    if (n == 0)
        return 0;
    vector<pair<int, int>> interval(n); // this copying takes bigO(n) auxiliary space
    for (int i = 0; i < n; i++)
        interval[i] = {Arrival[i], Departure[i]};

    // sorting takes O(nlogn)
    sort(interval.begin(), interval.end()); // sort the interval in increasing order of arrival time
    int prev = 0;
    int maxguests = 1;
    int currguests = 1;
    for (int curr = 1; curr < n; curr++) // this takes O(n)
    {
        if (interval[prev].second >= interval[curr].first)
        {                                                                              // i can meet the previous as well as current guest
            interval[prev].first = interval[curr].first;                               // update our arrival
            interval[prev].second = min(interval[prev].second, interval[curr].second); // update our departure
            currguests++;
        }
        else
        {                                           // we can't meet the previous
            maxguests = max(maxguests, currguests); // save the no of max guests met so far
            prev++;                                 // update previous (new interval starts here)
            interval[prev] = interval[curr];
            currguests = 1;
        }
    }
    return max(maxguests, currguests);
    // so overall this algo takes O(nlogn) time... and O(n) space..
}
int fun2(vector<int> &Arrival, vector<int> &Departure)
{
    // this function uses the concept of merge function of merge sort...
    // we first sort both arrival and departure times
    // the we keep count of no of guests that will be there at every instant (timeline)
    // our focus is only timeline
    int n = Arrival.size();
    sort(Arrival.begin(), Arrival.end());     // O(nlogn) to sort this..
    sort(Departure.begin(), Departure.end()); // O(nlogn) to sort this..
    int i = 1;                                // first guest(at 0th index) has already arrived so start from the 1th index..
    int j = 0;                                // no guest has left yet.. so start from the first index..
    int maxguests = 1;                        // first guest already there so maxguests met so far is 1..
    int currguests = 1;                       // same reason as of above
    while (i < n && j < n)                    // O(n + n) = O(n)
    {
        if (Arrival[i] <= Departure[j]) // a guest has arrived before the departure of
        // previous guest..so currguests increases
        {
            currguests++;
            i++;
        }
        else // a guest has departed, so no. of guests(currguests) decreases
        {
            currguests--;
            j++;
        }
        maxguests = max(maxguests, currguests); // compute maxguests met so far
    }
    return maxguests;
    // so overall O(nlogn) time.. constant space..
}
int main()
{
    // vector<int>Arrival = {900,940,950,1100,1500,1800};
    // vector<int>Departure = {910,1200,1120,1130,1900,2000};
    vector<int> Arrival = {800, 700, 600, 500};
    vector<int> Departure = {840, 820, 830, 530};
    cout << "Maximum guests that can be met : " << fun1(Arrival, Departure) << endl;
    cout << "Maximum guests that can be met : " << fun2(Arrival, Departure) << endl;
    return 0;
}