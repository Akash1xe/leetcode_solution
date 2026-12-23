// Last updated: 12/23/2026, 10:49:12 PM
/**
 * @param {string} s
 * @return {number}
 */
var countSubstrings = function(s) {
    let n = s.length;
    let count = 0; // this count store how many time the substring can occur that is palindromic

    // helper function to check if a substring is palindrome
    const isPalindrome = (str) => {  // his calculate weather the substring is palandromic or not
        let left = 0, right = str.length - 1;
        while (left < right) {
            if (str[left] !== str[right]) return false; //if the start char is not same as end char not palindrom
            left++; // keep traversing from the left
            right--; // keep traversing from the right
        }
        return true; //else return true means palindromic substring 
    };

    // check all substrings
    for (let i = 0; i < n; i++) {
        for (let j = i + 1; j <= n; j++) {
            let substr = s.substring(i, j); // substring from i to j-1
            if (isPalindrome(substr)) count++;
        }
    }

    return count;
};


//COMPLETE DRY RUN IN THE NOTE 

//dry run of the check all substring loop vvi 

/*
Step 1: Initialize

s = "abc"

n = s.length = 3

Outer loop i = 0 → 2

Inner loop j = i+1 → n

Step 2: Dry Run Table
i (start index)	j (end index +1)	substring(i,j)	Explanation
0	1	"a"	substring from index 0 to 0
0	2	"ab"	substring from index 0 to 1
0	3	"abc"	substring from index 0 to 2
1	2	"b"	substring from index 1 to 1
1	3	"bc"	substring from index 1 to 2
2	3	"c"	substring from index 2 to 2
 */
