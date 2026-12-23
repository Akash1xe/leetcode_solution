// Last updated: 12/23/2026, 11:05:20 PM
class Solution {
public:
    int jump(vector<int>& nums) {

        // Total number of elements in the array
        int n = nums.size();

        // This will store the total number of jumps taken
        int jumps = 0;

        // l = left boundary of current reachable range
        // r = right boundary of current reachable range
        int l = 0, r = 0;

        // We continue jumping until we can reach (or cross) the last index
        while (r < n - 1) {

            // This will store the farthest index we can reach
            // using one more jump from the current range [l, r]
            int farthest = 0;

            // Iterate over all indices that are reachable
            // with the current number of jumps
            for (int i = l; i <= r; i++) {

                // From index i, we can jump nums[i] steps
                // i + nums[i] gives the farthest index reachable from i
                // We take the maximum among all such possibilities
                farthest = max(farthest, i + nums[i]);
            }

            // Move the left boundary to the next index
            // because all indices till r are already used
            l = r + 1;

            // Update the right boundary to the farthest index
            // reachable with one additional jump
            r = farthest;

            // Since we are making one jump to move to the next range,
            // increment jump count
            jumps++;
        }

        // Return the minimum number of jumps needed to reach the end
        return jumps;
    }
};
