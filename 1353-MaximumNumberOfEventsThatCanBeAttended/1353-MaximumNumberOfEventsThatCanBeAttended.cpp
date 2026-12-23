// Last updated: 12/23/2026, 10:38:33 PM
class Solution {
public:
    int maxEvents(vector<vector<int>>& events) {

        int n = events.size();

        // Sort events according to their starting day
        sort(events.begin(), events.end());

        int day = events[0][0];
        int count = 0;
        int i = 0;

        // Min Heap stores ending days of all available events
        priority_queue<int, vector<int>, greater<int>> minHeap;

        // Continue until all events are processed and heap becomes empty
        while (!minHeap.empty() || i < n) {

            // If no event is currently available,
            // jump directly to the next event's starting day
            if (minHeap.empty()) {
                day = events[i][0];
            }

            // Insert every event that starts today
            while (i < n && events[i][0] == day) {
                minHeap.push(events[i][1]);
                i++;
            }

            // Remove events whose ending day has already passed
            while (!minHeap.empty() && minHeap.top() < day) {
                minHeap.pop();
            }

            // Attend the event that finishes the earliest
            if (!minHeap.empty()) {
                minHeap.pop();
                count++;
            }

            // Move to the next day
            day++;
        }

        return count;
    }
};

/*
Intuition
---------
We can attend only one event on each day.

So, for every day:
1. Add all events that start today into a Min Heap.
2. Remove all expired events (events whose end day < current day).
3. Among all available events, attend the one that ends the earliest.
   This greedy choice leaves maximum room for future events.

Why Min Heap?
-------------
The heap always gives the event with the smallest ending day.
Choosing the earliest ending event prevents wasting short-duration events
and maximizes the total number of events attended.

Algorithm
---------
1. Sort events by starting day.
2. Iterate through days.
3. Push today's events into the heap.
4. Remove expired events.
5. Attend one event (minimum ending day).
6. Repeat until all events are processed.

Time Complexity:
O(n log n)

- Sorting: O(n log n)
- Every event is pushed once and popped once: O(n log n)

Space Complexity:
O(n)
- Heap may contain all active events.
*/