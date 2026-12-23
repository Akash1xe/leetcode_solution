// Last updated: 12/23/2026, 10:53:35 PM
class Solution {
public:
    int firstUniqChar(string s) {

        unordered_map<char, int> Count;

        // Count frequency of each character
        for(char ch : s) {
            Count[ch]++;
        }

        // Find the first character with frequency 1
        for(int i = 0; i < s.length(); i++) {

            if(Count[s[i]] == 1) {
                return i;
            }
        }

        return -1;
    }
};