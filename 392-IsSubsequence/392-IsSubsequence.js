// Last updated: 12/23/2026, 10:53:36 PM
/**
 * @param {string} s
 * @param {string} t
 * @return {boolean}
 */
var isSubsequence = function(s, t) {
    let i = 0, j = 0;

    while (i < s.length && j < t.length) {
        if (s[i] === t[j]) {
            i++;
        }
        j++;
    }

    return i === s.length;
};


//DRY RUN

/*
✅ Dry Run Example 1

Input:

s = "abc", t = "ahbgdc"


Steps:

i=0(s='a'), j=0(t='a') → match → i=1, j=1

i=1(s='b'), j=1(t='h') → no match → j=2

i=1(s='b'), j=2(t='b') → match → i=2, j=3

i=2(s='c'), j=3(t='g') → no → j=4

i=2(s='c'), j=4(t='d') → no → j=5

i=2(s='c'), j=5(t='c') → match → i=3

✅ i=3 == s.length → return true.
 */