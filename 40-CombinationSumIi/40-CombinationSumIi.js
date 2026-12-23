// Last updated: 12/23/2026, 11:05:48 PM
/**
 * @param {number[]} candidates
 * @param {number} target
 * @return {number[][]}
 */
var combinationSum2 =(candinates,target)=>{
    candinates.sort((a,b)=>a-b);  // before drawing recursion tree make sure tto sort it first
    const ans = [];
    const findCombinationSum =(ind,target,ds)=>{
        if(target===0){  // agar target mil gaya
            ans.push([...ds])
            return;
        }
        for(let i=ind;i<candinates.length;i++){  // start i from indx becuese in arr [10,1,2,7,6,1,5]  we have 7 choise to select first ellemnt and  draw recursive tree of each choice

            if(i>ind&&candinates[i]==candinates[i-1])continue;  // skip duplicates

            if(candinates[i]>target)break;  // agar target se bada ho gaya to aage dekhne ki zarurat nahi

            ds.push(candinates[i]);  // current element ko include kiya
            
            findCombinationSum(i+1,target-candinates[i],ds)  // next element ko consider karne ke liye i+1 se call kiya
            ds.pop();  // backtrack
        }
        

    }
    findCombinationSum(0,target,[]);
    return ans;


}
