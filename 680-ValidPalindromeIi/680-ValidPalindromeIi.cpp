// Last updated: 12/23/2026, 10:48:47 PM
class Solution {
public:

    // this above function is simply check the given data is palindrome or not by checking the left is equal to right or not 
    bool isPalindrome(string &str, int left, int right) {

        while(left < right) {

            if(str[left] != str[right]) return false;

            left++;
            right--;
        }

        return true; // moved here so it only runs if the whole substring passes
    }

    bool validPalindrome(string s) {

        int left = 0;
        int right = s.length() - 1;

        while(left < right) {

            if(s[left] != s[right]) { // if left is not equal to right we can tolerate at most 1 so

                // this line dry run is main
                return isPalindrome(s, left + 1, right) ||
                       isPalindrome(s, left, right - 1);
            }

            left++; // keep traversing from left
            right--; // keep traversing from the right
        }

        return true; // if everything goes well return true
    }
};


/*
dry run of the second while loop

Example: s = "abcda"

Here mismatches happen twice.

Step 1: Initialize

left = 0, right = 4

s[left] = 'a', s[right] = 'a' ✅ equal

left = 1, right = 3


Step 2: Compare again

s[1] = 'b', s[3] = 'd' ❌ mismatch


Now we enter the if (s[left] != s[right]) block.

Code does:

return isPalindrome(s, left+1, right) ||
       isPalindrome(s, left, right-1);


Option 1: skip left

(left = 2, right = 3 → check "cd")

"c" != "d" → not palindrome ❌


Option 2: skip right

(left = 1, right = 2 → check "bc")

"b" != "c" → not palindrome ❌


So both checks fail → function returns false immediately.

It never gets to a “second mismatch” in the while loop
because the first mismatch triggers the return.


✅ Key Insight

The algorithm stops at the first mismatch.

It then tests both:
1. delete left character
2. delete right character

If either leads to a palindrome → return true.

If both fail → return false.


So if there are two or more mismatches,
the function always returns false,
because deleting one character can’t fix multiple mismatches.


👉 In other words:

1 mismatch → may be fixed by skipping one char → possible palindrome.

>= 2 mismatches → not fixable with one deletion → return false.
*/