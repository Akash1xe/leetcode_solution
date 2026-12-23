// Last updated: 12/23/2026, 11:07:11 PM
/**
 * @param {number[]} nums
 * @param {number} target
 * @return {number}
 */
var threeSumClosest = function(nums, target) {
    nums.sort((a, b) => a - b);       // 1) sort first
    let n = nums.length;
    let closest = nums[0] + nums[1] + nums[2];

    for (let i = 0; i < n - 2; i++) {
        let left = i + 1;
        let right = n - 1;           // 2) right must be n-1

        while (left < right) {
            let sum = nums[i] + nums[left] + nums[right]; // 3) compute inside loop

            if (Math.abs(sum - target) < Math.abs(closest - target)) {
                closest = sum;
            }

            if (sum > target) {
                right--;
            } else if (sum < target) {
                left++;
            } else {
                return sum; // exact match
            }
        }
    }

    return closest;
};
