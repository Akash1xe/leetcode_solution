// Last updated: 12/23/2026, 10:56:53 PM
class Solution {
public:
    bool containsNearbyAlmostDuplicate(vector<int>& nums, int indexDiff, int valueDiff) {

        // Ordered set to maintain the sliding window
        // We use set because it keeps elements sorted
        set<long> window;

        // Left pointer of sliding window
        int left = 0;

        // Store size of array
        int n = nums.size();

        // Traverse the array using right pointer
        for (int right = 0; right < n; right++) {

            // We need to find a number >= (current number - valueDiff)
            // lower_bound returns iterator to first element >= given value
            auto it = window.lower_bound((long)nums[right] - valueDiff);

            // Check:
            // 1. iterator should be valid
            // 2. difference between found number and current number
            //    should be <= valueDiff
            if (it != window.end() && abs(nums[right] - *it) <= valueDiff) {

                // Valid pair found
                return true;
            }

            // Insert current number into sliding window
            window.insert(nums[right]);

            // Maintain window size
            // If window size becomes larger than indexDiff
            // remove leftmost element
            if (right - left >= indexDiff) {

                // Remove nums[left] from set
                window.erase(nums[left]);

                // Move left pointer forward
                left++;
            }
        }

        // No valid pair found
        return false;
    }
};


/*

======================== DRY RUN ========================

Example:

nums = [1, 5, 9, 1]
indexDiff = 3
valueDiff = 0

---------------------------------------------------------
Initial State:

window = {}
left = 0

---------------------------------------------------------
Iteration 1:

right = 0
nums[right] = 1

Find:
lower_bound(1 - 0)
lower_bound(1)

window is empty
No valid iterator found

Insert current number:

window = {1}

Check window size:

right - left = 0 - 0 = 0

0 >= 3 ? NO

---------------------------------------------------------
Iteration 2:

right = 1
nums[right] = 5

Find:
lower_bound(5 - 0)
lower_bound(5)

window = {1}

No element >= 5 found

Insert current number:

window = {1, 5}

Check window size:

right - left = 1 - 0 = 1

1 >= 3 ? NO

---------------------------------------------------------
Iteration 3:

right = 2
nums[right] = 9

Find:
lower_bound(9 - 0)
lower_bound(9)

window = {1, 5}

No element >= 9 found

Insert current number:

window = {1, 5, 9}

Check window size:

right - left = 2 - 0 = 2

2 >= 3 ? NO

---------------------------------------------------------
Iteration 4:

right = 3
nums[right] = 1

Find:
lower_bound(1 - 0)
lower_bound(1)

window = {1, 5, 9}

Iterator points to 1

Check:

abs(1 - 1) = 0

0 <= valueDiff(0)

Condition TRUE

Return true

=========================================================

Why this works:

For every current number,
we search inside the sliding window
for a nearby value.

The set keeps elements sorted,
so lower_bound helps us search efficiently.

Time Complexity:
O(n log k)

=========================================================

*/