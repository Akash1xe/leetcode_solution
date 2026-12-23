// Last updated: 12/23/2026, 10:36:21 PM
class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int n = word1.length();
        int m = word2.length();
        int left = 0;
        int right = 0;
        string ans = "";
        
        // Runs as long as there is a character in either string
        while (left < n || right < m) {
            // If word1 has characters left, add them
            if (left < n) {
                ans += word1[left];
                left++;
            }
            
            // If word2 has characters left, add them
            if (right < m) {
                ans += word2[right];
                right++;
            }
        }
        
        return ans;
    }
};