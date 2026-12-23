// Last updated: 12/23/2026, 10:54:13 PM
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        // Hash map to store frequency of each number
        unordered_map<int,int> freq; 

        // Loop through the array
        for(int num : nums){
            // Increment frequency of current number
            freq[num]++;
        }
        
        // Min-heap where:
        // pair.first  = frequency
        // pair.second = element
        // greater<> makes it a min-heap based on frequency
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<>> minHeap;

        // Traverse through the frequency map
        for(auto &it : freq){

            // Push (frequency, element) into the heap
            minHeap.push({it.second, it.first});

            // If heap size exceeds k
            // remove the element with the smallest frequency
            if(minHeap.size() > k){
                minHeap.pop();
            }
        }

        // Vector to store the final answer
        vector<int> result;

        // Extract all elements from the heap
        while(minHeap.size()){

            // Get the element from the top of the heap
            // (top has smallest frequency among current k)
            int element = minHeap.top().second;

            // Add element to result vector
            result.push_back(element);

            // Remove the top element from heap
            minHeap.pop();
        }

        // Return the k most frequent elements
        return result;
    }
};
