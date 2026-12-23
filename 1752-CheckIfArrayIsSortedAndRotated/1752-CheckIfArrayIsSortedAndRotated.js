// Last updated: 12/23/2026, 10:36:23 PM
/**
 * @param {number[]} nums
 * @return {boolean}
 */
var check = function(nums) {
    let count = 0;
    for (let i = 1; i < nums.length; i++) {
        if (nums[i] < nums[i - 1]) {
            count++;
        }
    }
    // Check if the last element is greater than the first element
    if (nums[nums.length - 1] > nums[0]) {
        count++;
    }
    return count <= 1;
};
