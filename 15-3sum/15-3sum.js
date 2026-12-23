// Last updated: 12/23/2026, 11:07:23 PM
/**
 * @param {number[]} nums
 * @return {number[][]}
 */
var threeSum = function(nums) {
    nums.sort((a, b) => a - b); // Sort the array
    let ans = [];
    let n = nums.length;

    for (let i = 0; i < n - 2; i++) {
        if (i !== 0 && nums[i] === nums[i - 1]) continue; // Skip duplicates

        let left = i + 1;
        let right = n - 1;

        while (left < right) {
            let sum = nums[i] + nums[left] + nums[right];

            if (sum < 0) {
                left++;
            } else if (sum > 0) {
                right--;
            } else {
                ans.push([nums[i], nums[left], nums[right]]); // Store valid triplet

                // Skip duplicate values for `left` and `right`
                while (left < right && nums[left] === nums[left + 1]) left++;
                while (left < right && nums[right] === nums[right - 1]) right--;

                left++; // Move both pointers after finding a valid triplet
                right--;
            }
        }
    }

    return ans;
};