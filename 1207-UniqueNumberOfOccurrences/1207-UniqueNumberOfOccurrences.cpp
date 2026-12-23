// Last updated: 12/23/2026, 10:40:34 PM
class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {

        // Approach 2: Using frequency array instead of hashmap

        // Create a vector of size 2001 and initialize all values to 0
        // Why 2001? Because range of numbers is [-1000, 1000]
        // So we shift index by +1000 to handle negative values
        vector<int> vec(2001, 0);

        // Count frequency of each number
        for(int &it : arr){
            vec[it + 1000]++;  
            // Shift by +1000 so negative index becomes valid
            // Example: -1000 → index 0
            // Example: 0 → index 1000
            // Example: 1000 → index 2000
        }
        
        // Sort the frequency array
        // This helps bring equal frequencies next to each other
        sort(vec.begin(), vec.end());

        // Traverse sorted frequency array
        for(int i = 1; i < 2001; i++){

            // If current frequency is not 0
            // AND it is same as previous frequency
            // → duplicate frequency found
            if(vec[i] != 0 && vec[i] == vec[i - 1]){
                return false;   // frequencies are not unique
            }
        }

        // If no duplicate frequency found
        return true;
    }
};
