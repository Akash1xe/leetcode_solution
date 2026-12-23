// Last updated: 12/23/2026, 10:33:16 PM
class Solution {
public:
    vector<int> successfulPairs(vector<int>& spells, vector<int>& potions, long long success) {
        vector<int> res;

        sort(potions.begin(), potions.end());

        int n = potions.size();

        for (int spell : spells) {
            int left = 0;
            int right = n - 1;
            int index = n;

            while (left <= right) {
                int mid = left + (right - left) / 2;

                if (1LL * spell * potions[mid] >= success) {
                    index = mid;
                    right = mid - 1;
                } else {
                    left = mid + 1;
                }
            }

            res.push_back(n - index);
        }

        return res;
    }
};