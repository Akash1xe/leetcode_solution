// Last updated: 12/23/2026, 10:50:29 PM
/**
 * @param {number[]} nums
 * @param {number} k
 * @return {number}
 */
var subarraySum = function(nums, k) {
    let count = 0;
    let sum = 0;
    let prefixSum = new Map();
    prefixSum.set(0, 1); // base case: prefix sum of 0 occurs once

    for (let num of nums) {
        sum += num;

        // Check if there is a prefix sum that when subtracted gives k
        if (prefixSum.has(sum - k)) {
            count += prefixSum.get(sum - k);
        }

        // Update prefix sum frequency
        prefixSum.set(sum, (prefixSum.get(sum) || 0) + 1);
    }

    return count;
};
