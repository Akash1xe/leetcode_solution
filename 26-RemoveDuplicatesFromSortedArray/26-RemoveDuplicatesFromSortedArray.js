// Last updated: 12/23/2026, 11:06:36 PM
/**
 * @param {number[]} nums
 * @return {number}
 */
var removeDuplicates = function(nums) {
    
    let i=0;
    for(let j=1;j<nums.length;j++){
        if(nums[i]!=nums[j]){
            nums[i+1]=nums[j];
            i++
        }
    }
    return i+1;
};