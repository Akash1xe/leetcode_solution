// Last updated: 12/23/2026, 11:06:22 PM
/**
 * @param {string} haystack  // the main string we search in
 * @param {string} needle    // the substring we want to find
 * @return {number}          // return index of first occurrence or -1
 */
var strStr = function(haystack, needle) {
    const m = haystack.length;   // length of haystack
    const n = needle.length;     // length of needle

    if (n === 0) return 0;       // if needle is empty, return 0 (by definition)

    // loop through haystack, but only until m - n
    // because substring starting after this can't fit needle
    for (let i = 0; i <= m - n; i++) {  // m-n becuase m - n is the last valid starting index where needle can fully fit inside haystack. haystack = "hello" (m=5), needle = "ll" (n=2) m - n = 5 - 2 = 3. So we check starting indices 0, 1, 2, 3.
        let j = 0;               // pointer for needle characters

        // check if substring starting at i matches needle
        while (j < n && haystack[i + j] === needle[j]) {
            j++;                 // keep moving if characters match
        }

        // if we matched full length of needle
        if (j === n) {
            return i;            // found at index i
        }
    }

    return -1;                   // if no match, return -1
};

//Dry run on the note 
//but only of the complex part of the code