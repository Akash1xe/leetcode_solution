// Last updated: 12/23/2026, 10:38:51 PM
class Solution {
public:
    int numberOfSubstrings(string s) {

        vector<int> lastSeen(3, -1);  // ✔ declared properly
        int cnt = 0;

        for (int i = 0; i < s.size(); i++) {

            lastSeen[s[i] - 'a'] = i;  // update index of a/b/c

            if (lastSeen[0] != -1 && lastSeen[1] != -1 && lastSeen[2] != -1) {

                int mini = min(lastSeen[0], min(lastSeen[1], lastSeen[2])); // ✔ correct min
                cnt += (mini + 1);
            }
        }
        return cnt;
    }
};
