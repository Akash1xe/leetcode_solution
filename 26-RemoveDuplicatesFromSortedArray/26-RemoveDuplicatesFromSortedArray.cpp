// Last updated: 12/23/2026, 11:06:30 PM
class Solution {
public:
    int removeDuplicates(vector<int>& nums) {

        int i = 0; 
        // Pointer 'i' keeps track of the position of the last unique element found.
        // Initially we assume the first element is always unique.

        int n = nums.size(); 
        // Store the size of the array in variable 'n'.

        for (int j = 1; j < n; j++) { 
        // Start a second pointer 'j' from index 1 and traverse the array.
        // 'j' is used to scan the array to find new unique elements.

            if (nums[j] != nums[i]) { 
            // Check if the current element at 'j' is different from
            // the last unique element at 'i'.

                nums[i + 1] = nums[j]; 
                // If it's a new unique element, place it at the next
                // position after the last unique element.

                i++; 
                // Move 'i' forward because we have added a new unique element.
                // Now 'i' points to the latest unique element.
            }
        }

        return i + 1; 
        // Since 'i' is an index (starting from 0),
        // the total number of unique elements is i + 1.
    }
};