// Last updated: 12/23/2026, 10:47:02 PM
class KthLargest {
public:
    int K;  
    // Stores the value of k (which kth largest we want)

    priority_queue<int, vector<int>, greater<int>> pq;  
    // Min-heap (smallest element stays at the top)
    // It will store only the K largest elements seen so far

    KthLargest(int k, vector<int>& nums) {
        K = k;  
        // Save k in class variable so we can use it later in add()

        for (int num : nums) {  
            // Loop through each number in the initial array

            pq.push(num);  
            // Add the number into the min-heap

            if (pq.size() > K) {  
                // If heap size becomes more than K

                pq.pop();  
                // Remove the smallest element
                // This ensures heap keeps only K largest elements
            }
        }
    }

    int add(int val) {
        pq.push(val);  
        // Add the new incoming value into the heap

        if (pq.size() > K) {  
            // If heap size exceeds K

            pq.pop();  
            // Remove the smallest element again
        }

        return pq.top();  
        // The top of min-heap is the kth largest element
    }
};
