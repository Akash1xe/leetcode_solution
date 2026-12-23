// Last updated: 12/23/2026, 10:55:59 PM
class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size(); // 1. Defined 'n'
        vector<int> result(n);
        result[0] = 1;
        
        // 2. Started loop at 1 to prevent negative indexing (-1)
        // 4. Changed condition to i < n so it covers the whole array
        for (int i = 1; i < n; i++) { 
            result[i] = result[i - 1] * nums[i - 1];
        }
        
        int rp = 1; 
        for (int i = n - 1; i >= 0; i--) {
            result[i] = result[i] * rp;
            rp = rp * nums[i];
        }
        
        return result;
    }
};