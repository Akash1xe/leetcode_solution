// Last updated: 12/23/2026, 11:06:20 PM
/**
 * @param {number[]} nums
 * @return {void} Do not return anything, modify nums in-place instead.
 */
var nextPermutation = function(nums) {
    let indx = -1;
    let n = nums.length;
    for(let i = n - 2; i >= 0; i--) {
        if(nums[i] < nums[i + 1]) {
            indx = i;
            break;
        }
    }

    if(indx === -1) {
        nums.reverse();
        return;
    }

    for(let i = n - 1; i > indx; i--) {
        if(nums[i] > nums[indx]) {
            [nums[i], nums[indx]] = [nums[indx], nums[i]];
            break;
        }
    }

    nums.splice(indx + 1, n - indx - 1, ...nums.slice(indx + 1).reverse());
};


