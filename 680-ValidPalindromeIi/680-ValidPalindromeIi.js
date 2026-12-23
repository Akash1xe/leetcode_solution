// Last updated: 12/23/2026, 10:48:55 PM
/**
 * @param {string} s
 * @return {boolean}
 */
var validPalindrome = function(s) {

 const isPalindrome = (str, left, right) => {
 // this above function is simply check the given data is palindrome or not by checking the left is equal to right or not 

    while(left < right){
      if(str[left] !== str[right]) return false;
        left++;
        right--;
    }
    return true; // moved here so it only runs if the whole substring passes
 };

    let left = 0;
    let right = s.length - 1;

    while(left < right){
        if(s[left] !== s[right]){ // if left is not equal to right we can tolarate at most 1 so
           return isPalindrome(s, left + 1, right) || isPalindrome(s, left, right - 1); // this line dry run is main
        }

        left++; //keep traeversing from left
        right--; // keep treavesing from the right
    }
     
  return true ; // if everything goses well return true 
    
};


// dry run of the secon while loop

/*
xample: s = "abcda"

Here mismatches happen twice.

Step 1: Initialize
left = 0, right = 4
s[left] = 'a', s[right] = 'a' ✅ equal
left=1, right=3

Step 2: Compare again
s[1] = 'b', s[3] = 'd' ❌ mismatch


Now we enter the if (s[left] !== s[right]) block.
Code does:

return isPalindrome(s, left+1, right) || isPalindrome(s, left, right-1);


Option 1: skip left (left=2, right=3 → check "cd")

"c" != "d" → not palindrome ❌

Option 2: skip right (left=1, right=2 → check "bc")

"b" != "c" → not palindrome ❌

So both checks fail → function returns false immediately.
It never gets to a “second mismatch” in the while loop — because the first mismatch triggers the return.

✅ Key Insight

The algorithm stops at the first mismatch.

It then tests both “delete left” and “delete right” possibilities.

If either leads to a palindrome → return true.

If both fail → return false.

So if there are two or more mismatches, the function always returns false, because deleting one character can’t fix multiple mismatches.

\U0001f449 In other words:

1 mismatch → may be fixed by skipping one char → possible palindrome.

≥2 mismatches → not fixable with one deletion → return false.
 */