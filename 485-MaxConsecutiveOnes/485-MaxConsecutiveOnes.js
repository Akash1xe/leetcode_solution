// Last updated: 12/23/2026, 10:51:58 PM
/**
 * @param {number[]} nums
 * @return {number}
 */
var findMaxConsecutiveOnes = function(nums) {

    let maxi=0;
    let cnt=0;

    for(let i=0;i<nums.length;i++){
        if(nums[i]===1){
            cnt++;
        }else{
            cnt=0

        };
        maxi = Math.max(maxi,cnt);

    }
    return maxi;
    
};