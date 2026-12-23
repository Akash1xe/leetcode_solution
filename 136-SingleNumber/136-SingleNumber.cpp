// Last updated: 12/23/2026, 10:59:58 PM


class Solution {
public:
    int singleNumber(std::vector<int>& nums) {
        int xor_sum = 0;
        for (int i = 0; i < nums.size(); ++i) {
            xor_sum ^= nums[i];
        }
        return xor_sum;
    }
};