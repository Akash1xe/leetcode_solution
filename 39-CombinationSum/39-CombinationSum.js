// Last updated: 12/23/2026, 11:05:49 PM
/**
 * @param {number[]} candidates
 * @param {number} target
 * @return {number[][]}
 */
var combinationSum = (candinates, target) => {
  const ans = [];
  const findCombinationSum = (ind, target, ds) => {
    if (ind === candinates.length) {
      if (target === 0) {
        ans.push([...ds]);
      }
      return;
    }
    if(candinates[ind]<=target){
        ds.push(candinates[ind]);
        findCombinationSum(ind,target-candinates[ind],ds);
        ds.pop();
    }
    findCombinationSum(ind+1,target,ds)
  };
  findCombinationSum(0,target,[])
  return ans;
};