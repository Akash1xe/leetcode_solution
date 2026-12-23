// Last updated: 12/23/2026, 10:31:13 PM
class Solution {                      // Define a class named Solution (required in LeetCode)

public:                               // Public access specifier so function can be accessed

    int scoreOfString(string s) {     // Function that takes a string s and returns an integer
        
        int ans = 0;                 // Initialize variable 'ans' to store final score (start from 0)

        for(int i = 0; i < s.length() - 1; i++) {  
            // Loop from index 0 to second-last character
            // We stop at length - 1 because we compare s[i] with s[i+1]

            ans += abs(s[i] - s[i+1]);  
            // Take ASCII difference between adjacent characters
            // s[i] - s[i+1] gives difference
            // abs() makes it positive
            // Add that value to ans
        }

        return ans;                  // Return the final calculated score
    }
};
