// Last updated: 12/23/2026, 10:52:56 PM
/**
 * @param {string} s
 * @param {number} k
 * @return {number}
 */
var characterReplacement = function(s, k) {

    let left=0;
    let count={}; // this will store the 
    let maxCount=0;
    let result=0;

    for(let right=0;right<s.length;right++){ // this loop iterate and store values in map and find the most occur value in max count
        let char=s[right];
        count[char]=(count[char]||0)+1; // push the char into map 
        maxCount=Math.max(maxCount,count[char]); // updating the max count with the count[char] max

         //now here the logic if the len-maxcount is grater than 1 then keep shrinking the window from left

    while((right-left+1)-maxCount>k){
        count[s[left]]-=1
        left++;
    }
      result = Math.max(result, right - left + 1);

    }

   return result;
    
};

//DRY RUN IN THE NOTE