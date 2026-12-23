// Last updated: 12/23/2026, 10:39:40 PM
class Solution {
public:

    // Function to calculate the "sum of ceil(arr[i] / Div)" for all elements
    int sumByD(vector<int>& arr, int Div) {

        int sum = 0;                          // Initialize sum to store the total result

        // Loop through each number in the array
        for (int num : arr) {

            // Add ceil(num / Div) to sum
            // (double) is used to avoid integer division
            sum += ceil((double)num / Div);
        }

        return sum;                           // Return the calculated sum
     }


    // Function to find smallest divisor such that sumByD(nums, divisor) <= threshold
    int smallestDivisor(vector<int>& nums, int threshold) {

        // If there are more numbers than threshold, impossible to satisfy condition
        if (nums.size() > threshold) return -1;

        int low = 1;                          // Lowest possible divisor
        int high = *max_element(nums.begin(), nums.end());
                                               // Highest possible divisor = max element

        // Binary search on divisor range
        while (low <= high) {

            int mid = (low + high) / 2;       // Middle value → candidate divisor

            // Check if this divisor produces sum <= threshold
            if (sumByD(nums, mid) <= threshold) {

                high = mid - 1;               // Try smaller divisor (better answer)
            } 
            else {
                low = mid + 1;                // Need bigger divisor to reduce sum
            }
        }

        return low;                           // 'low' will be the smallest valid divisor
    }
};
