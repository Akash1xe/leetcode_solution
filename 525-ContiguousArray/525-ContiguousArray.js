// Last updated: 12/23/2026, 10:51:09 PM
/**
 * @param {number[]} nums
 * @return {number}
 */
var findMaxLength = function(nums) {

    let map=new Map();
    map.set(0,-1); // we will store zero as -1 
    let sum=0;
    let maxLen=0;

    for(let i=0;i<nums.length;i++){
       

       if(nums[i]===0){ // if the sum is zero then we treat sum as -1 // since only binary number 0 and 1 only
        sum+=-1; 
       }else { // we treat 1 as 1
        sum+=1;
       }

       if(map.has(sum)){ // if the sum is already occur then the maxlen is equal to current index minus first occur index
        maxLen=Math.max(maxLen,i-map.get(sum))
       }else{
        map.set(sum, i); // store first occurrence
       }
    }
    return maxLen; 
};

//DRY RUN IN THE NOTE

/*
Key Points Highlighted (Pain Points Applied):

0 is treated as -1 → helps detect equal 0s and 1s using sum.

sum is a running balance of 1s (+1) and 0s (-1).

map stores first occurrence of each sum → allows calculating length of balanced subarrays.

When sum repeats → subarray between previous index and current index is balanced.

maxLen updates to store maximum length of all balanced subarrays.
 */