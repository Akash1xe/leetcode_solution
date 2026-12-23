// Last updated: 12/23/2026, 11:08:03 PM
/**
 * @param {string} s
 * @return {number}
 */
var lengthOfLongestSubstring = function(s) {

    let set= new Set();
    let left=0;
    let maxLen=0;
         for(let right=0;right<s.length;right++){ //traversing the string and using the right pointer

         while(set.has(s[right])){  // if set find char char that already in set then start delete from left until empty {} 
            set.delete(s[left]);
            left++;
         }

         //else no duplicate simply add it to the se 

         set.add(s[right]);
         maxLen=Math.max(maxLen,right-left+1);
         

         }

         return maxLen;
    
};