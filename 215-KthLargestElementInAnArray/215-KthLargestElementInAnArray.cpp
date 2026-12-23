// Last updated: 12/23/2026, 10:57:05 PM
class Solution {
public:
    // Function to find the Kth largest element in the array
    int findKthLargest(vector<int>& nums, int k) {
    
        // Min-heap that will store at most k elements
        // The smallest element among them will be at the top
        priority_queue<int, vector<int>, greater<int>> Min_heap;

        // Loop through all elements of the array
        for(int i = 0; i < nums.size(); i++) {
            
            // Insert the current element into the min-heap
            Min_heap.push(nums[i]);

            // If heap size becomes greater than k
            // it means we have more than k elements
            if(Min_heap.size() > k) {
                
                // Remove the smallest element from the heap
                // This keeps only the k largest elements in the heap
                Min_heap.pop();
            }
        }

        // The top of the min-heap is the Kth largest element
        return Min_heap.top();
    }
};
