// Last updated: 12/23/2026, 10:55:52 PM
/**
 * @param {string} s
 * @param {string} t
 * @return {boolean}
 */
var isAnagram = function(s, t) {

    if(s.length!==t.length) return false ;// if there lenght is not equal return false
    let count={}; // Create a map (object) to store character counts
    
    for(let char of s){
        if(count[char]){  // if already exist then increase count to 1
            count[char]+=1;
        }else{  // if for the first time then count =1
            count[char]=1
        }
    }

    for(let char of t){
        if(!count[char]){ // if not found then return false
            return false;
        }
        count[char]--;  // this is else part6 if exist keep decreasing count
    }
   
   return true; // if all the operation is done then return true 
    
};


//DRY RUN IN THE NOTE 

//ALGO

/**
\U0001f539 Algorithm

Input: Two strings s and t
Output: true if t is an anagram of s, else false

Check lengths

If s.length !== t.length, return false (because anagrams must have same number of characters).

Initialize a frequency map

Create an empty object count to store character frequencies from s.

Count characters in s

For each character in s:

Increase its count in the map (count[char]++).

If the character doesn’t exist in the map, start from 1.

Subtract characters using t

For each character in t:

If that character is missing in count (not found) → return false.

If its count is already 0 → return false (means t has more of that character than s).

Otherwise, decrease its count (count[char]--).

Final check

If we finish the loop without mismatch, return true.

Because both strings had same length, and we matched counts, all characters are balanced.

\U0001f539 Time & Space Complexity

Time: O(n) (where n = length of strings)

Space: O(1) (only 26 letters if lowercase alphabets, else O(n) for Unicode characters).
 */