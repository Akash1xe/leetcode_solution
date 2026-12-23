// Last updated: 12/23/2026, 11:04:36 PM
class Solution {                     // LeetCode required class
public:
    vector<vector<int>> insert(
        vector<vector<int>>& intervals,   // Given list of intervals
        vector<int>& newInterval           // New interval to insert
    ) {
        vector<vector<int>> res;           // Result array to store final intervals
        int i = 0;                         // Index to traverse intervals
        int n = intervals.size();          // Total number of intervals

        // Step 1: Add all intervals that end BEFORE newInterval starts
        while (i < n && intervals[i][1] < newInterval[0]) {
            res.push_back(intervals[i]);   // No overlap, directly add interval
            i++;                           // Move to next interval
        }

        // Step 2: Merge all overlapping intervals with newInterval
        while (i < n && intervals[i][0] <= newInterval[1]) {
            newInterval[0] = min(
                newInterval[0],            // Current start of merged interval
                intervals[i][0]            // Start of overlapping interval
            );
            newInterval[1] = max(
                newInterval[1],            // Current end of merged interval
                intervals[i][1]            // End of overlapping interval
            );
            i++;                           // Move to next interval
        }

        res.push_back(newInterval);        // Add merged newInterval ONCE

        // Step 3: Add all remaining intervals after newInterval
        while (i < n) {
            res.push_back(intervals[i]);   // No overlap, directly add interval
            i++;                           // Move to next interval
        }

        return res;                        // Return final merged intervals
    }
};
