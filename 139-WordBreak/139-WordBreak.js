// Last updated: 12/23/2026, 10:59:55 PM
/**
 * @param {string} s
 * @param {string[]} wordDict
 * @return {boolean}
 */
var wordBreak = function(s, wordDict) {

    let dp = new Array(s.length + 1).fill(false); // creating a array of size lenght+1 and all value is false
    dp[0] = true;  // initilizing the zero index true
    let wordSet = new Set(wordDict);  // storing the value of wordDict in Set

    for(let i = 1; i <= s.length; i++){  // starting the i pointer with 1 up to s.length
        for(let j = 0; j < i; j++){ //starting the j variable with 0
            if(dp[j] && wordSet.has(s.substring(j, i))){ // since the j start with 0 so substring has j,i
                dp[i] = true;
                break;
            }
        }
    }

    return dp[s.length]; // returning the last index value of the dp because it is sure it is true if all operation work
};


//DRY RUN IN THE NOTE

//ALGO

/**
Algorithm: Word Break

Input:

String s of length n

Array wordDict of words

Output:

true if s can be segmented into a sequence of words from wordDict, otherwise false

Steps:

Create a hash table for fast lookup

Convert wordDict into a Set called wordSet so that checking if a substring is in the dictionary is O(1).

Initialize DP array

Create a boolean array dp of size n+1.

dp[i] = true if the substring s[0..i-1] can be segmented.

Initialize dp[0] = true (empty string is always segmentable).

Iterate over the string

For i = 1 to n (inclusive):

Check all possible splits of substring s[0..i-1]:

For j = 0 to i-1:

If dp[j] is true and s[j..i-1] exists in wordSet:

Set dp[i] = true

break the inner loop (no need to check other splits for this i)

Return the final result

Return dp[n], which represents whether the entire string s can be segmented.
 */
