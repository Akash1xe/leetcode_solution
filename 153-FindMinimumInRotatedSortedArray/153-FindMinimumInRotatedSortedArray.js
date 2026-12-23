// Last updated: 12/23/2026, 10:59:09 PM
/**
 * @param {number[]} nums
 * @return {number}
 */
var findMin = function(nums) {
    let low=0;
    let high=nums.length-1;
    let ans=Infinity;
    while(low<=high){
        let mid = Math.floor((low+high)/2);
        if(nums[low]<=nums[high]){
            ans=Math.min(ans,nums[low]);
            break;
        }

        if(nums[low]<=nums[mid]){
            ans=Math.min(ans,nums[low]);
            low=mid+1;
        }

        if(nums[mid]<=nums[high]){
            ans=Math.min(ans,nums[mid]);
            high=mid-1
        }
    }

    return ans;
    
   
    
};