// Last updated: 12/23/2026, 10:56:59 PM
class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        
        unordered_set<int> st; // set to store unique numbers

        for(int num : nums) { // loop through array
            
            // if number already exists, duplicate found
            if(st.find(num) != st.end()) {
                return true;
            }

            // otherwise insert number
            st.insert(num);
        }

        // no duplicates found
        return false;
    }
};