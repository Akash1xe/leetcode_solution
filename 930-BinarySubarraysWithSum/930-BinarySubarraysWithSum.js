// Last updated: 12/23/2026, 10:44:37 PM
/**
 * @param {number[]} nums   // input array (binary array 0s and 1s)
 * @param {number} goal     // the exact sum we want
 * @return {number}
 */
var numSubarraysWithSum = function(nums, goal) {

    // We use the formula:
    // subarrays with sum = goal
    // = subarrays with sum ≤ goal  MINUS  subarrays with sum ≤ goal - 1
    return atMost(nums, goal) - atMost(nums, goal - 1);
};



/**
 * Count how many subarrays have sum ≤ k
 * Sliding Window approach
 */
function atMost(nums, k) {

    // If k becomes negative, no subarray can have sum ≤ negative number
    if (k < 0) return 0;

    let left = 0;   // left pointer for sliding window
    let sum = 0;    // current window sum
    let count = 0;  // how many valid subarrays found

    // Move the right pointer from 0 to end
    for (let right = 0; right < nums.length; right++) {

        // Expand the window by adding nums[right]
        sum += nums[right];

        // If sum goes above k, shrink the window from the left
        while (sum > k) {
            sum -= nums[left];  // remove left element from sum
            left++;             // move left pointer to the right
        }

        // All subarrays from left → right are valid (sum ≤ k)
        // The number of such subarrays is (right - left + 1)
        // Example: left=2, right=4 → subarrays ending at right:
        // [2..4], [3..4], [4..4] → total = 3 = (4-2+1)
        count += (right - left + 1);
    }

    // Return how many subarrays had sum ≤ k
    return count;
}
