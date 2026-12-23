// Last updated: 12/23/2026, 10:41:11 PM
class Solution {
public:
    string breakPalindrome(string palindrome) {
        
        // Get the length of the palindrome string
        int n = palindrome.length();
        
        // Find the middle index (we only need to check first half)
        int mid = n / 2;

        // If string has only one character,
        // we cannot make it non-palindrome by changing one character
        if(n == 1){
            return "";   // Return empty string as per problem requirement
        }

        // Traverse only the first half of the string
        // Because changing second half will mirror first half
        for(int i = 0; i < mid; i++){
            
            // If current character is NOT 'a'
            // We try to replace it with 'a' to make smallest lexicographical string
            if(palindrome[i] != 'a'){
                
                // Replace that character with 'a'
                palindrome[i] = 'a';

                // Return immediately because we need to change only ONE character
                return palindrome;
            }
        }

        // If all characters in first half are already 'a'
        // Then the best option is to change the last character to 'b'
        palindrome[n - 1] = 'b';

        // Return modified string
        return palindrome;
    }
};
