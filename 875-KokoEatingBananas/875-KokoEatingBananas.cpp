// Last updated: 12/23/2026, 10:45:33 PM
class Solution {
public:
    // Helper function to find the maximum pile
    int findMax(vector<int>& piles) {
        int maxi = INT_MIN;

        for (int pile : piles) {
            maxi = max(maxi, pile);
        }

        return maxi;
    }

    // Helper function to calculate total hours
    // required to eat all bananas at 'speed'
    long long calculateTotalHours(vector<int>& piles, int speed) {
        long long totalHours = 0;

        for (int pile : piles) {
            // Equivalent to ceil(pile / speed)
            totalHours += (pile + speed - 1) / speed;
        }

        return totalHours;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;
        int high = findMax(piles);

        // Binary Search on the answer
        while (low <= high) {
            int mid = low + (high - low) / 2;

            long long totalHours = calculateTotalHours(piles, mid);

            if (totalHours <= h) {
                // This speed works, try a smaller speed
                high = mid - 1;
            } else {
                // Too slow, need to increase speed
                low = mid + 1;
            }
        }

        return low; // Smallest valid speed
    }
};

/*
Intuition:

We are asked to find the minimum eating speed K.

Observation:
- If K is very small, Koko takes more hours.
- If K is very large, Koko takes fewer hours.

As the speed increases, the required hours decrease.
This monotonic behavior allows us to use Binary Search.

Search Space:
- Minimum possible speed = 1 banana/hour.
- Maximum possible speed = maximum pile size
  (because eating faster than the largest pile gives no benefit).

For every candidate speed:
1. Compute total hours needed.
2. If total hours <= h, this speed is valid,
   so try to find an even smaller valid speed.
3. Otherwise, increase the speed.

Finally, 'low' points to the smallest valid eating speed.

Time Complexity: O(n * log(maxPile))
Space Complexity: O(1)
*/