// Last updated: 12/23/2026, 11:04:39 PM
class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {

        int n = intervals.size();  
        // Get the total number of intervals in the input vector

        vector<vector<int>> ans;  
        // Create a 2D vector to store the final merged intervals

        sort(intervals.begin(), intervals.end());  
        // Sort the intervals based on the start time
        // Sorting is required so that overlapping intervals appear next to each other

        for(int i = 0; i < n; i++){  
        // Loop through each interval one by one

            int start = intervals[i][0];  
            // Store the start value of the current interval

            int end = intervals[i][1];  
            // Store the end value of the current interval

            if(ans.empty() || intervals[i][0] > ans.back()[1]){  
            // Condition 1: If ans is empty, this is the first interval so add it
            // Condition 2: If current interval's start is greater than the end
            // of the last interval in ans, then there is NO overlap

                ans.push_back(intervals[i]);  
                // Add the current interval directly to the answer
            }
            else{  
                // If we reach here, the intervals overlap

                ans.back()[1] = max(ans.back()[1], intervals[i][1]);  
                // Merge the intervals by updating the end of the last interval
                // Take the maximum end value between the current interval
                // and the last interval stored in ans
            }
        }

        return ans;  
        // Return the final list of merged intervals
    }
};