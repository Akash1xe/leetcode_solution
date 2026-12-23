// Last updated: 12/23/2026, 11:00:02 PM
class Solution {
public:
     int candy(vector<int>& ratings) {

        int n = ratings.size();   // total number of children

        int candies = n;          // give 1 candy to each child initially

        int i = 1;                // start from index 1 (compare with previous)

        while (i < n) {           // traverse the whole array

            // if current rating equals previous rating
            if (ratings[i] == ratings[i - 1]) {
                i++;              // move to next child
                continue;         // no extra candy needed
            }

            int peak = 0;         // counts length of increasing slope

            // handle increasing sequence (uphill)
            while (i < n && ratings[i] > ratings[i - 1]) {
                peak++;           // increase slope length
                candies += peak;  // give extra candies (1,2,3,...)
                i++;              // move forward
            }

            int valley = 0;       // counts length of decreasing slope

            // handle decreasing sequence (downhill)
            while (i < n && ratings[i] < ratings[i - 1]) {
                valley++;         // increase valley length
                candies += valley;// give extra candies
                i++;              // move forward
            }

            // subtract overlap (peak counted twice in both slopes)
            candies -= min(peak, valley);
        }

        return candies;           // final answer
    }
};