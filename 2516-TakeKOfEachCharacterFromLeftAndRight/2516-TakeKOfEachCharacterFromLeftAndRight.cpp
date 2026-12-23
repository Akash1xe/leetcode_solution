// Last updated: 12/23/2026, 10:32:22 PM
class Solution {
public:
    int takeCharacters(string s, int k) {
        vector<int> cnt(3, 0);

        for (char c : s) {
            cnt[c - 'a']++;
        }

        if (cnt[0] < k || cnt[1] < k || cnt[2] < k)
            return -1;

        int left = 0;
        int n = s.size();
        int ans = n;

        for (int right = 0; right < n; right++) {
            cnt[s[right] - 'a']--;

            while (cnt[s[right] - 'a'] < k) {
                cnt[s[left] - 'a']++;
                left++;
            }

            ans = min(ans, n - (right - left + 1));
        }

        return ans;
    }
};