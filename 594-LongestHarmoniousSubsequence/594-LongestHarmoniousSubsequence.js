// Last updated: 12/23/2026, 10:50:03 PM
/**
 * @param {number[]} nums
 * @return {number}
 */
var findLHS = function(nums) {

    let freq=new Map(); // this store data in the key and value 
    

    for(let num of nums){ // thiis step store the value with how many time it occur 
        freq.set(num,(freq.get(num)||0)+1); // agar freq ke paas freq pahele se nahi hai to initilize with 0 or keep increment+1=count

    }
    let maxLen=0; // this store the max len of Harmonious Subsequence
    for(let [num,count] of freq.entries() ){ //looping in the map of num and count 
        if(freq.has(num+1)){  // this do if num has conscutive number means harmonious sequence number then kepp increasing the macLen
            maxLen=Math.max(maxLen, count + freq.get(num + 1)) ;
        }
    }
    
    return maxLen;
    
};

//COMPLETE DRY RUN IN THE NOTE 

//A line DRY RUN 

/*
if (freq.has(num + 1)) {
Here’s what it’s doing, step by step:

We’re looping over each [num, count] in the freq map.

freq.has(num + 1) checks: “Does my frequency map also contain the number immediately after num?”

Why we do this:
A harmonious subsequence requires that the maximum and minimum numbers differ by exactly 1.
So if we’re currently at num, the only possible “partner” that satisfies the difference 1 is num + 1.

Example:
If num = 2 and our map is {2:3, 3:2, 5:1},
freq.has(2 + 1) → freq.has(3) → true.
This means we have both 2s and 3s, so we can form a harmonious subsequence of 3+2=5 elements.

If freq.has(num + 1) is false, then there’s no such “neighbor” number to pair with num to create difference 1.
 */