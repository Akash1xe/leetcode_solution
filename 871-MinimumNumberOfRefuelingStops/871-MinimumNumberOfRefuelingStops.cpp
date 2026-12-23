// Last updated: 12/23/2026, 10:45:41 PM
class Solution {
public:
    int minRefuelStops(int target, int startFuel,
                       vector<vector<int>>& stations) {

        // Max Heap stores fuel from all stations we've already passed.
        priority_queue<int> maxHeap;

        int steps = 0;
        int prev = 0;

        // Treat the target as the last station with 0 fuel.
        stations.push_back({target, 0});

        for (auto station : stations) {

            int distance = station[0] - prev;

            // Consume fuel to reach the current station.
            startFuel -= distance;

            // If fuel becomes negative, refuel using the largest
            // fuel amount from previously visited stations.
            while (startFuel < 0) {

                // No station available to refuel.
                if (maxHeap.empty())
                    return -1;

                startFuel += maxHeap.top();
                maxHeap.pop();
                steps++;
            }

            // Update previous station position.
            prev = station[0];

            // Store current station's fuel for possible future use.
            maxHeap.push(station[1]);
        }

        return steps;
    }
};

/*
Intuition:

We only care whether we can reach the next station.
As we move forward, every station we pass becomes a possible
refueling option in the future.

Instead of deciding immediately whether to refuel, we postpone
the decision and store every passed station's fuel in a max heap.

Whenever our fuel becomes negative, it means we cannot reach the
current station. At that moment, we greedily refuel from the
previous station that offers the maximum fuel because it extends
our travel the most and minimizes the total number of refueling stops.

Adding the target as a station with 0 fuel allows us to use the
same logic for reaching the destination without writing extra code.

Time Complexity : O(n log n)
Space Complexity: O(n)
*/