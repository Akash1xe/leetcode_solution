// Last updated: 12/23/2026, 10:38:16 PM
class Solution {
public:
    bool canConstruct(string s, int k) {

        // Cannot create more palindromes than characters
        if (k > s.size())
            return false;

        // Frequency array
        vector<int> freq(26, 0);

        // Count frequency of each character
        for (char ch : s)
            freq[ch - 'a']++;

        int odd = 0;

        // Count characters having odd frequency
        for (int count : freq) {
            if (count % 2 == 1)
                odd++;
        }

        // Every odd frequency requires one separate palindrome
        return odd <= k;
    }
};

/*
Time Complexity: O(n)
Space Complexity: O(1)
*/