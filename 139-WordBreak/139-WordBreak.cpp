// Last updated: 12/23/2026, 10:59:45 PM
class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {

        int n = s.length();

        // dp[i] = true if s[0 ... i-1] can be segmented
        // into valid words from wordDict
        vector<bool> dp(n + 1, false);

        // Empty string can always be segmented
        dp[0] = true;

        // Store all dictionary words in an unordered_set
        // for O(1) average lookup
        unordered_set<string> wordSet(wordDict.begin(), wordDict.end());

        // i represents the ending position of the substring
        for (int i = 1; i <= n; i++) {

            // Try every possible starting position j
            for (int j = 0; j < i; j++) {

                // Two conditions:
                // 1. s[0 ... j-1] can be segmented
                // 2. s[j ... i-1] is present in wordSet
                if (dp[j] && wordSet.count(s.substr(j, i - j))) {

                    // Therefore, s[0 ... i-1] can be segmented
                    dp[i] = true;

                    // No need to check other j values
                    break;
                }
            }
        }

        // dp[n] tells whether the complete string can be segmented
        return dp[n];
    }
};