// Last updated: 12/23/2026, 10:30:19 PM
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long first = 0;
        long long second = 0;

        for (int num : nums) {
            long long val = abs(num);

            if (val >= first) {
                second = first;
                first = val;
            }
            else if (val > second) {
                second = val;
            }
        }

        return first * second * 100000;
    }
};