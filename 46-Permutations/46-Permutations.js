// Last updated: 12/23/2026, 11:05:23 PM
/**
 * @param {number[]} nums
 * @return {number[][]}
 */
var permute = function(nums) {
    let ans = [];
    calculatePermute(0, ans, nums);
    return ans;
};

function calculatePermute(index, ans, nums) {  
    if (index === nums.length) {   // ✅ corrected
        ans.push([...nums]);
        return;
    }

    for (let i = index; i < nums.length; i++) {
        // swap
        [nums[index], nums[i]] = [nums[i], nums[index]];

        calculatePermute(index + 1, ans, nums);

        // backtrack (swap back)
        [nums[i], nums[index]] = [nums[index], nums[i]];
    }
}
