// Last updated: 12/23/2026, 10:37:43 PM
class Solution {
public:

    // Function to check if it's possible to make 'm' bouquets on or before 'day'
    bool Possible(vector<int>& arr, int day, int m, int k) {

        int length = arr.size();   // store size of array (total flowers)
        int cnt = 0;               // count of consecutive bloomed flowers
        int bouquest = 0;          // number of bouquets made so far

        // iterate through each flower
        for (int i = 0; i < length; i++) {

            if (arr[i] <= day) {   // if this flower blooms on or before 'day'
                cnt++;             // increase consecutive bloom count

                if (cnt == k) {    // if we have k consecutive bloomed flowers
                    bouquest++;    // we can form 1 bouquet
                    cnt = 0;       // reset consecutive counter for next bouquet
                }

            } else {
                cnt = 0;           // flower not bloomed → break the streak
            }
        }

        // return true if we can create at least m bouquets
        return bouquest >= m;
    }
    
    int minDays(vector<int>& bloomDay, int m, int k) {
        
        long long total = 1ll * m * k;       // calculate total flowers required

        // if required flowers > available flowers → not possible
        if (total > bloomDay.size()) 
            return -1;

        // find minimum bloom day (start of search space)
        int low = *min_element(bloomDay.begin(), bloomDay.end());

        // find maximum bloom day (end of search space)
        int high = *max_element(bloomDay.begin(), bloomDay.end());

        int ans = -1;                         // store final answer

        // binary search on the number of days
        while (low <= high) {

            int mid = (low + high) / 2;       // middle day (current guess)

            // check if making bouquets is possible on 'mid' day
            if (Possible(bloomDay, mid, m, k)) {
                ans = mid;                    // store valid answer
                high = mid - 1;               // search for smaller possible day
            } 
            else {
                low = mid + 1;                // need more days → move right
            }
        }

        return ans;                           // return minimum day found
    }
};

/*
Algorithm
If m*k > arr.size: This means we have insufficient flowers. So, it is impossible to make m bouquets and we will return -1.

Next, we will find the maximum element i.e. max(arr[]), and the minimum element i.e. min(arr[]) in the array.

Place the 2 pointers i.e. low and high: Initially, we will place the pointers. The pointer low will point to min(arr[]) and the high will point to max(arr[]).

Calculate the ‘mid’: Now, inside the loop, we will calculate the value of ‘mid’ using the following formula: mid = (low+high) // 2 ( ‘//’ refers to integer division)

Eliminate the halves based on the value returned by possible(): We will pass the potential answer, represented by the variable 'mid' (which corresponds to a specific day), to the 'possible()' function.

If possible() returns true: On satisfying this condition, we can conclude that the number ‘mid’ is one of our possible answers. But we want the minimum number. So, we will eliminate the right half and consider the left half(i.e. high = mid-1).


Otherwise, the value mid is smaller than the number we want. This means the numbers greater than ‘mid’ should be considered and the right half of ‘mid’ consists of such numbers. So, we will eliminate the left half and consider the right half(i.e. low = mid+1).


Finally, outside the loop, we will return the value of low as the pointer will be pointing to the answer.
*/