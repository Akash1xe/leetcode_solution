// Last updated: 12/23/2026, 10:30:15 PM
class Solution {
public:
    int minimumPrefixLength(vector<int>& nums) {
        int cnt = 0;
        int n = nums.size();
        for (int i = n-2; i >=0 ; i--){
            if(nums[i]<nums[i+1]){
                continue;
            }else{
               cnt=i+1;
                break;
            }
        }
        return cnt ;
    }
};