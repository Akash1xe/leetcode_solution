// Last updated: 12/23/2026, 11:05:01 PM
/**
 * @param {number[]} nums
 * @return {number}
 */
var maxSubArray = function(nums) {
    let maxi=Number.MIN_SAFE_INTEGER;
    let start =0;
    let ansStart=-1;
    let ansEnd=-1;
    let n=nums.length;
    let sum=0;
    for(let i=0;i<n;i++){
        if(sum===0)start=i;
        sum+=nums[i];
        if(sum>maxi){
            maxi=sum;
            ansStart =start;
            ansEnd=i;

        }
        if(sum<0){
            sum=0
        }
    }
    return maxi;
};