// Last updated: 12/23/2026, 11:03:03 PM
/**
 * @param {number[]} nums
 * @return {number[][]}

 */


 function findSubsets(ind, nums, ds, ans) {
    ans.push([...ds]);
    for (let i = ind; i < nums.length; i++) {
        if (i != ind && nums[i] == nums[i - 1]) continue;
        ds.push(nums[i]);
        findSubsets(i + 1, nums, ds, ans);
        ds.pop();
    }
}
var subsetsWithDup = function(nums) {

     let ans = [];
    let ds = [];
    nums.sort((a, b) => a - b);
    findSubsets(0, nums, ds, ans);
    return ans;
    
};