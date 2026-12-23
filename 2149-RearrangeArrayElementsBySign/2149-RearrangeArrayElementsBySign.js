// Last updated: 12/23/2026, 10:33:54 PM
/**
 * @param {number[]} nums
 * @return {number[]}
 */
var rearrangeArray = function(nums) {

let posIndex =0;
let negIndex =1;
let  n= nums.length;
let ans = new Array(n).fill(0);
for(let i=0;i<n;i++){
    if(nums[i]<0){
        ans[negIndex]=nums[i];
        negIndex+=2;

    }else{
        ans[posIndex]=nums[i];
        posIndex+=2;
    }
} 

return ans;
    
};