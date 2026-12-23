// Last updated: 12/23/2026, 10:38:02 PM
class Solution {
public:
    bool isVowel(char c) {
        return c == 'a' || c == 'e' || c == 'i' ||
               c == 'o' || c == 'u';
    }

    int maxVowels(string s, int k) {
        int left = 0;
        int vowel_count = 0;
        int max_vowels = 0;

        for (int right = 0; right < s.length(); right++) {

            // Add right character
            if (isVowel(s[right])) {
                vowel_count++;
            }

            // Window size > k
            if (right - left + 1 > k) {

                // Remove left character
                if (isVowel(s[left])) {
                    vowel_count--;
                }

                left++;
            }

            // Update answer
            max_vowels = max(max_vowels, vowel_count);
        }

        return max_vowels;
    }
};