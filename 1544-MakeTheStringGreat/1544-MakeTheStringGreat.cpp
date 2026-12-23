// Last updated: 12/23/2026, 10:37:26 PM
class Solution {
public:
    string makeGood(string s) {
        
        string result = "";  // This will work like a stack to store valid characters

        // Loop through every character of the input string
        for(char ch : s){

            // Check two things:
            // 1. result should not be empty (otherwise result.back() will crash)
            // 2. Check if the last character and current character differ by 32
            //    If yes, they are same letters but different case (like 'a' and 'A')
            if(!result.empty() && abs(result.back() - ch) == 32){

                // Remove the last character because it forms a bad pair
                result.pop_back();

            }else{

                // If it is not a bad pair, add current character to result
                result.push_back(ch);
            }
        }

        // Return the final cleaned string
        return result;
    }
};

/*
Intuition of the Code

The problem says:

Remove adjacent characters if:

one is uppercase

the other is the same letter in lowercase

Example:

aA  -> remove
Bb  -> remove

ASCII difference between lowercase and uppercase of the same letter is 32.

Example:

'a' = 97
'A' = 65
97 - 65 = 32

So if:

abs(a - A) == 32

they are the same letter but different case.

Idea

We treat the result string like a stack.

For every character:

Look at the last character already stored.

If both characters differ by 32, remove the last one.

Otherwise push the current character.

This automatically removes bad adjacent pairs.

*/