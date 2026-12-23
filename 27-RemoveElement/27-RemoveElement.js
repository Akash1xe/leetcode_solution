// Last updated: 12/23/2026, 11:06:33 PM
/**
 * @param {number[]} nums
 * @param {number} val
 * @return {number}
 */
var removeElement = function(nums, val) {
    let k = 0; // index to place next valid number
    for (let i = 0; i < nums.length; i++) {
        if (nums[i] !== val) {
            nums[k] = nums[i]; // copy non-val forward
            k++;
        }
    }
    return k; // new length
};


//dry run on the note