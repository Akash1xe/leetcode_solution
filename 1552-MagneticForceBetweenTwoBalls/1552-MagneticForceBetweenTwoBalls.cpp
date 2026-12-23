// Last updated: 12/23/2026, 10:37:11 PM
class Solution {
public:

    // Check if we can place 'm' balls with at least 'dist' distance.
    bool canPlace(vector<int>& position, int m, int dist) {

        // Place the first ball in the first basket.
        int balls = 1;
        int last = position[0];

        // Try placing the remaining balls greedily.
        for (int i = 1; i < position.size(); i++) {

            // If the current basket is at least 'dist' away
            // from the last placed ball, place a new ball.
            if (position[i] - last >= dist) {
                balls++;
                last = position[i];
            }
        }

        // Return true if we managed to place at least m balls.
        return balls >= m;
    }

    int maxDistance(vector<int>& position, int m) {

        // Sort basket positions.
        sort(position.begin(), position.end());

        // Minimum possible distance.
        int left = 1;

        // Maximum possible distance.
        int right = position.back() - position.front();

        int ans = 1;

        // Binary Search on the answer.
        while (left <= right) {

            int mid = left + (right - left) / 2;

            // If 'mid' is possible, store it and try a bigger distance.
            if (canPlace(position, m, mid)) {
                ans = mid;
                left = mid + 1;
            }
            // Otherwise, try a smaller distance.
            else {
                right = mid - 1;
            }
        }

        return ans;
    }
};

/*
Intuition:
----------
We are binary searching the answer (minimum distance between any two balls),
not the array.

Search Space:
-------------
Minimum distance = 1
Maximum distance = last_position - first_position

For every candidate distance 'mid', we greedily place balls:
1. Place the first ball in the first basket.
2. Always place the next ball in the earliest basket that is at least
   'mid' distance away from the previously placed ball.

If we can place all 'm' balls, then this distance is possible.
We store the answer and try a larger distance.

If we cannot place all balls, then the distance is too large,
so we try a smaller one.

The feasibility is monotonic:

Distance:
1  2  3  4  5  6
✓  ✓  ✓  ✗  ✗  ✗

This True...False pattern makes Binary Search applicable.

Time Complexity : O(n * log(maxPosition - minPosition))
Space Complexity: O(1)
*/