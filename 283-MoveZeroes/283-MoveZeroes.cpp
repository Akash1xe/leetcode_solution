// Last updated: 12/23/2026, 10:55:21 PM
class Solution {
public:
    void moveZeroes(vector<int>& nums) { // Function that moves all zeroes to
                                         // the end of the array

        int j = -1; // Variable to store the index of the first zero
                    // Initially set to -1 meaning no zero found yet

        // Loop through the array to find the first zero 
        for (int i = 0; i < nums.size();
             i++) { // i starts from index 0 and goes till last element
            if (nums[i] == 0) { // Check if the current element is zero
                j = i;          // Store the index of this first zero
                break; // Stop the loop because we only need the first zero
            }
        }

        // If no zero exists in the array
        if (j == -1)
            return; // j remains -1 → means no zero found → array already
                    // correct

        // Start checking elements after the first zero
        for (int i = j + 1; i < nums.size();
             i++) {             // Start from the next element after first zero
            if (nums[i] != 0) { // Check if the current element is non-zero

                swap(
                    nums[i],
                    nums[j]); // Swap the non-zero element with the zero at
                              // index j This moves the non-zero element forward

                j++; // Move j forward to the next position
                     // because the previous zero position is now filled
            }
        }
    }
};
