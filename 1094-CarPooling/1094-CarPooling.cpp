// Last updated: 12/23/2026, 10:41:43 PM
class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {

        // Sort all trips based on pickup location.
        sort(trips.begin(), trips.end(),
             [](const vector<int>& a, const vector<int>& b) {
                 return a[1] < b[1];
             });

        // Min Heap stores:
        // {dropLocation, passengers}
        // The passenger group with the earliest drop location
        // will always be at the top.
        priority_queue<
            pair<int, int>,
            vector<pair<int, int>>,
            greater<pair<int, int>>
        > minHeap;

        // Current passengers inside the car.
        int passengers = 0;

        for (auto &trip : trips) {

            int people = trip[0];
            int start  = trip[1];
            int end    = trip[2];

            // Remove all passengers who have already
            // reached their destination before or at
            // the current pickup location.
            while (!minHeap.empty() &&
                   minHeap.top().first <= start) {

                passengers -= minHeap.top().second;
                minHeap.pop();
            }

            // Pick up the current passengers.
            passengers += people;

            // If capacity is exceeded,
            // transportation is impossible.
            if (passengers > capacity)
                return false;

            // Store this trip in the heap so that
            // these passengers can be removed when
            // we reach their destination.
            minHeap.push({end, people});
        }

        return true;
    }
};

/*
Intuition

1. Since the car only moves east, process trips in
   increasing order of pickup location.

2. Maintain a min-heap where each element is:
      (dropLocation, passengers)

3. Before picking up passengers for the current trip,
   remove every passenger whose drop location is
   less than or equal to the current pickup location.

4. Add the current trip's passengers to the car.

5. If the total passengers exceed the capacity,
   return false immediately.

6. Push the current trip into the heap so we know
   when these passengers will leave.

7. If every trip is processed successfully,
   return true.

Time Complexity:
O(n log n)

- Sorting takes O(n log n).
- Each trip is pushed and popped from the heap at most once.

Space Complexity:
O(n)

- The heap can contain at most n active trips.
*/