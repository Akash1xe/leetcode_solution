// Last updated: 12/23/2026, 11:03:53 PM
/**
 * @param {number[]} nums
 * @return {number[][]}
 */
var subsets = function(nums) {
let ans = [];

function findSubSet(index,ds){
    if(index===nums.length){
        ans.push([...ds])
        return
    }
// pick condition
  ds.push(nums[index]);
  findSubSet(index+1,ds);
  ds.pop();

  //not pick condition
   findSubSet(index+1,ds);



}


findSubSet(0,[])


return ans;

    
};

