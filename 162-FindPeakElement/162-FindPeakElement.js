// Last updated: 12/23/2026, 10:58:54 PM
/**
 * @param {number[]} nums
 * @return {number} // returns the index of a peak element
 */
var findPeakElement = function(nums) {

    // Get the length of the array
    let n = nums.length;

    // Initialise binary search bounds (whole array)
    let low = 0;
    let high = n - 1;

    // Edge case: if there's only one element, index 0 is the peak
    if (n === 1) return 0;

    // Edge case: if first element is greater than second, index 0 is a peak
    if (nums[0] > nums[1]) return 0;

    // Edge case: if last element is greater than second last, last index is a peak
    if (nums[n - 1] > nums[n - 2]) return n - 1;

    // Binary search loop runs while there is a search range
    while (low <= high) {

        // Compute middle index
        let mid = Math.floor((low + high) / 2);

        // If middle element is greater than both neighbours, mid is a peak index
        if (nums[mid] > nums[mid - 1] && nums[mid] > nums[mid + 1]) {
            return mid;
        }

        // If mid element is greater than its right neighbour,
        // the peak must be on the left side (including mid-1)
        if (nums[mid] > nums[mid + 1]) {
            high = mid - 1; // shrink search range to the left
        } 
        // Otherwise the peak must be on the right side
        else {
            low = mid + 1;  // shrink search range to the right
        }
    }

    // Fallback return (shouldn't be reached for valid input)
    return 0;
};
