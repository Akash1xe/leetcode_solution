// Last updated: 12/23/2026, 11:07:08 PM
class Solution {
public:

    vector<string> result;

    void solve(int idx, string &digits, string &temp,
               unordered_map<char, string> &mp) {

        // Base case
        if (idx >= digits.length()) {
            result.push_back(temp);
            return;
        }

        // Current digit
        char ch = digits[idx];

        // Letters corresponding to current digit
        string str = mp[ch];

        for (int i = 0; i < str.length(); i++) {

            // DO
            temp.push_back(str[i]);

            // EXPLORE
            solve(idx + 1, digits, temp, mp);

            // UNDO / BACKTRACK
            temp.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {

        // Edge case
        if (digits.length() == 0)
            return {};

        unordered_map<char, string> mp;

        mp['2'] = "abc";
        mp['3'] = "def";
        mp['4'] = "ghi";
        mp['5'] = "jkl";
        mp['6'] = "mno";
        mp['7'] = "pqrs";
        mp['8'] = "tuv";
        mp['9'] = "wxyz";

        string temp = "";

        solve(0, digits, temp, mp);

        return result;
    }
};