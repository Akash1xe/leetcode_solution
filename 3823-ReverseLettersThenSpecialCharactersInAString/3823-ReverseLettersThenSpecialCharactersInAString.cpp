// Last updated: 12/23/2026, 10:30:06 PM
class Solution {
public:
    string reverseByType(string s) {   // <- rename here
        int n = s.size();

        // Step 1: Reverse letters
        int l = 0, r = n - 1;
        while(l < r) {
            if(s[l] >= 'a' && s[l] <= 'z' && s[r] >= 'a' && s[r] <= 'z') {
                swap(s[l], s[r]);
                l++;
                r--;
            } else {
                if(!(s[l] >= 'a' && s[l] <= 'z')) l++;
                if(!(s[r] >= 'a' && s[r] <= 'z')) r--;
            }
        }

        // Step 2: Reverse special characters
        l = 0;
        r = n - 1;
        while(l < r) {
            if(!(s[l] >= 'a' && s[l] <= 'z') && !(s[r] >= 'a' && s[r] <= 'z')) {
                swap(s[l], s[r]);
                l++;
                r--;
            } else {
                if(s[l] >= 'a' && s[l] <= 'z') l++;
                if(s[r] >= 'a' && s[r] <= 'z') r--;
            }
        }

        return s;
    }
};
