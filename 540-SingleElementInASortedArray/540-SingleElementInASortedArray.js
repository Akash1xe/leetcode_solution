// Last updated: 12/23/2026, 10:50:54 PM
/**
 * @param {number[]} nums
 * @return {number}
 */
var singleNonDuplicate = function(nums) {
    let n = nums.length;

    // Edge cases
    if (n === 1) return nums[0];
    if (nums[0] !== nums[1]) return nums[0];
    if (nums[n - 1] !== nums[n - 2]) return nums[n - 1];

    let low = 1, high = n - 2;
    while (low <= high) {
        let mid = Math.floor((low + high) / 2);

        // If nums[mid] is the single element:
        if (nums[mid] !== nums[mid + 1] && nums[mid] !== nums[mid - 1]) {
            return nums[mid];
        }

        // In the left part:
        if ((mid % 2 === 1 && nums[mid] === nums[mid - 1]) ||
            (mid % 2 === 0 && nums[mid] === nums[mid + 1])) {
            low = mid + 1; // single is on the right
        } else {
            high = mid - 1; // single is on the left
        }
    }

    // Fallback (shouldn’t reach here for valid input)
    return -1;
};
