// Last updated: 12/23/2026, 10:44:45 PM
class Solution {
public:

    // Partition function: places pivot at correct position
    int partition(vector<int>& nums, int low, int high) {

        int pivot = nums[low];  
        // choose first element as pivot

        int i = low;  
        // i starts from left (low)

        int j = high;  
        // j starts from right (high)

        while (i < j) {  
        // loop until i and j cross each other

            // move i to the right until we find element > pivot
            while (i <= high - 1 && nums[i] <= pivot) {
                i++;  
                // keep moving right
            }

            // move j to the left until we find element <= pivot
            while (j >= low + 1 && nums[j] > pivot) {
                j--;  
                // keep moving left
            }

            if (i < j) {  
                // if valid positions found, swap them
                swap(nums[i], nums[j]);
            }
        }

        // place pivot in its correct sorted position
        swap(nums[low], nums[j]);  

        return j;  
        // return pivot index
    }

    // QuickSort function (recursive)
    void qs(vector<int>& nums, int low, int high) {

        if (low < high) {  
        // base condition: only sort if more than 1 element

            int pIndex = partition(nums, low, high);  
            // get correct position of pivot

            qs(nums, low, pIndex - 1);  
            // sort left part of pivot

            qs(nums, pIndex + 1, high);  
            // sort right part of pivot
        }
    }

    // main function called by user
    vector<int> sortArray(vector<int>& nums) {

        qs(nums, 0, nums.size() - 1);  
        // call quicksort on full array

        return nums;  
        // return sorted array
    }
};