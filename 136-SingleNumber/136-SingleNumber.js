// Last updated: 12/23/2026, 11:00:07 PM
/**
 * @param {number[]} nums
 * @return {number}
 */
var singleNumber = function(nums) {
    let xor =0;
    for(let i=0;i<nums.length;i++){
        xor = xor^nums[i];
    }
    return xor;
    
};