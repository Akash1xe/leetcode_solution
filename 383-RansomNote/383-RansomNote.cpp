// Last updated: 12/23/2026, 10:53:38 PM
class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {

        unordered_map<char, int> Count;

        // Count characters in magazine
        for(char ch : magazine) {
            Count[ch]++;
        }

        // Check characters in ransomNote
        for(char ch : ransomNote) {

            if(Count[ch] == 0) {
                return false;
            }

            Count[ch]--;
        }

        return true;
    }
};