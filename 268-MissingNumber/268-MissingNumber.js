// Last updated: 12/23/2026, 10:55:39 PM
/**
 * @param {number[]} nums
 * @return {number}
 */
var missingNumber = function(nums) {

    let n = nums.length;
    let s1= n*(n+1)/2;
    let s2 =0;
    for(let i=0;i<nums.length;i++){
        s2 +=nums[i];  
    }

    let missing = s1-s2;
    return missing;
    
};