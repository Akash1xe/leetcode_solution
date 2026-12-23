// Last updated: 12/23/2026, 11:07:20 PM
class Solution {
public:
    int romanToInt(string s) {
        
        // Map to store Roman symbol and its value
        unordered_map<char, int> mp;
        
        mp['I'] = 1;
        mp['V'] = 5;
        mp['X'] = 10;
        mp['L'] = 50;
        mp['C'] = 100;
        mp['D'] = 500;
        mp['M'] = 1000;

        int ans = 0;

        // Traverse the string
        for(int i = 0; i < s.length(); i++) {

            // If current value is smaller than next value
            // then subtract it
            if(i + 1 < s.length() && mp[s[i]] < mp[s[i + 1]]) {
                ans -= mp[s[i]];
            }
            else {
                // Otherwise add it
                ans += mp[s[i]];
            }
        }

        return ans;
    }
};