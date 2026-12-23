// Last updated: 12/23/2026, 11:00:15 PM
class Solution {
public:

    // Function to check if substring s[start...end] is a palindrome
    bool isPalindrome(string &s, int start, int end) {
        
        // Loop until pointers meet
        while(start < end) {
            
            // If characters are not equal → not a palindrome
            if(s[start] != s[end]) return false;
            
            // Move start forward
            start++;
            
            // Move end backward
            end--;
        }
        
        // If all characters matched → palindrome
        return true;
    }

    // Recursive function to generate all partitions
    void solve(int index, string &s, vector<string> &path, vector<vector<string>> &result) {
        
        // Base Case: if we reached end of string
        if(index == s.length()) {
            
            // Store current partition in result
            result.push_back(path);
            
            return;
        }

        // Try all possible substrings starting from current index
        for(int i = index; i < s.length(); i++) {
            
            // Check if substring s[index...i] is palindrome
            if(isPalindrome(s, index, i)) {
                
                // Pick the substring and add to current path
                path.push_back(s.substr(index, i - index + 1));

                // Recurse for remaining string (i + 1)
                solve(i + 1, s, path, result);

                // Backtrack: remove last added substring
                path.pop_back();
            }
        }
    }

    // Main function
    vector<vector<string>> partition(string s) {
        
        // To store final answer (all partitions)
        vector<vector<string>> result;
        
        // Temporary vector to store current partition
        vector<string> path;

        // Start recursion from index 0
        solve(0, s, path, result);

        // Return all possible palindrome partitions
        return result;
    }
};