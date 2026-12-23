// Last updated: 12/23/2026, 10:42:12 PM
class Solution {
public:

    // Function to check if string s can follow string t in the chain
    bool checkPossible(string &s, string &t) {
        
        // If size difference is not exactly 1, it can't be a valid predecessor
        if (s.size() != t.size() + 1) 
            return false;

        int i = 0;  // pointer for string s
        int j = 0;  // pointer for string t

        // Traverse string s
        while (i < s.size()) {
            
            // If characters match, move both pointers
            if (j < t.size() && s[i] == t[j]) {
                i++;
                j++;
            }
            else {
                // If not match, move only i (skip one character in s)
                i++;
            }
        }

        // If we have matched all characters of t
        return (j == t.size());
    }

    int longestStrChain(vector<string>& words) {
        
        int n = words.size();   // Total number of words
        
        // Sort words based on length (small → large)
        sort(words.begin(), words.end(), 
             [](string &a, string &b) {
                 return a.size() < b.size();
             });

        vector<int> dp(n, 1);   // dp[i] = longest chain ending at i
        int maxLen = 1;         // To store final answer

        // Apply LIS type logic
        for (int i = 0; i < n; i++) {
            
            for (int j = 0; j < i; j++) {
                
                // If words[j] can be predecessor of words[i]
                if (checkPossible(words[i], words[j]) 
                    && dp[i] < dp[j] + 1) {
                    
                    dp[i] = dp[j] + 1;  // Update chain length
                }
            }

            // Update maximum chain length
            maxLen = max(maxLen, dp[i]);
        }

        return maxLen;
    }
};