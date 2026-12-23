// Last updated: 12/23/2026, 11:05:37 PM
class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        

       

        unordered_set<int>s;
        for(int i=0;i<nums.size();i++){
            int val = nums[i];
            s.insert(val);
        }


        for(int i=1;i<nums.size()+1;i++){
            

            if(s.find(i)==s.end()){
                 
                return i;
            }
        }
         return nums.size()+1;
    }
};