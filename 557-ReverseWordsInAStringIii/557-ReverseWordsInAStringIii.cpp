// Last updated: 12/23/2026, 10:50:21 PM
class Solution {
public:
    string reverseWords(string s) {

        int n = s.size();
        int left = 0;

        for (int right = 0; right <= n; right++) {

            // End of a word:
            // either we found a space
            // or reached the end of the string
            if (right == n || s[right] == ' ') {

                reverse(s.begin() + left, s.begin() + right);

                // Next word starts after the space
                left = right + 1;
            }
        }

        return s;
    }
};