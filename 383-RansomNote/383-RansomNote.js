// Last updated: 12/23/2026, 10:53:46 PM
/**
 * @param {string} ransomNote
 * @param {string} magazine
 * @return {boolean}
 */
var canConstruct = function(ransomNote, magazine) {

    let Count={};  // this will store the character and the frequency how  many time it occur
    for(let char of magazine ){ // loop in the magazine string and store its value and frequency
        Count[char]=(Count[char]||0)+1; // store frequency and character
    };

    for(let char of ransomNote){  // now loop in the ransome string 
        if(!Count[char]){  // and check if the ransomeNote char exist in map or not if no then return false 
            return false ;
        }
        Count[char]-- ; // if it exist in the COunt map then remove him since one char only used onece
    }
    
    return true; // if everythin gis fine return true
};

//DRY RUN IN THE NOTE

//ALGO

/*
Algorithm for Ransom Note

Initialize a map (dictionary/object) count

This will store how many times each character appears in magazine.

Count characters in magazine

For each character char in magazine:

If char is not in count, set count[char] = 1.

If it is already present, increment count[char] by 1.

Check characters in ransomNote

For each character char in ransomNote:

If char is not in count OR count[char] == 0, return false.
(Because we don’t have enough of that character available in magazine.)

Otherwise, decrement count[char] by 1 (use one occurrence).

If loop finishes without returning false

That means all characters of ransomNote are available in magazine.

Return true.

✅ Time Complexity:

Counting magazine characters → O(m), where m = length of magazine.

Checking ransomNote characters → O(n), where n = length of ransomNote.

Total → O(m + n)

✅ Space Complexity:

At most 26 keys (only lowercase letters), so O(1).

 */