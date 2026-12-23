// Last updated: 12/23/2026, 10:53:20 PM
class Solution {
public:

    int solve(string s, int k) {

        // base case
        if (s.length() < k) {
            return 0;
        }

        vector<int> freq(26, 0);

        // count frequency
        for (char ch : s) {
            freq[ch - 'a']++;
        }

        // find invalid character
        for (int i = 0; i < s.length(); i++) {

            if (freq[s[i] - 'a'] < k) {

                // split string
                int leftPart = solve(s.substr(0, i), k);

                int rightPart = solve(s.substr(i + 1), k);

                return max(leftPart, rightPart);
            }
        }

        // whole string is valid
        return s.length();
    }

    int longestSubstring(string s, int k) {

        return solve(s, k);
    }
};