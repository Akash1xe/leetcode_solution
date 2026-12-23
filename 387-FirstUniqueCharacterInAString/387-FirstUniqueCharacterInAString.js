// Last updated: 12/23/2026, 10:53:41 PM
/**
 * @param {string} s
 * @return {number}
 */
var firstUniqChar = function(s) {
  
  let Count={}; // this willl store the char and how many time it occur 

  for(let char of s ){ // loop in the s
    Count[char]=(Count[char]||0)+1;  // store the char and its frequency 
  }

  for(let i=0;i<s.length;i++){  // loop again in the string but this time index wise 
    if(Count[s[i]]===1){  // if the S[i] in the count is 1 frequency then retun its frequency
        return i ; // returning frequency
    }
  }

  return -1;  // if all fail return -1

};

//DRY RUN IN THE NOTE

//ALGO

/*

Steps:

Initialize a frequency map

Create an empty dictionary count.

Count the frequency of characters in s

For each character char in string s:

If char is not in count, set count[char] = 1.

Otherwise, increment count[char] by 1.

Find the first unique character

Loop through string s with index i:

If count[s[i]] == 1, return i (this is the first unique character’s index).

If no unique character is found

Return -1.

Time Complexity: O(n) (two passes: one to count, one to find).

Space Complexity: O(1) (only lowercase letters → at most 26 entries).
 */