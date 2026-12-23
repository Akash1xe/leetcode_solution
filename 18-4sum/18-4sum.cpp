// Last updated: 12/23/2026, 11:06:57 PM
class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) { 
        // Function returns a list of quadruplets whose sum equals target

        vector<vector<int>> ans; 
        // 2D vector to store all valid quadruplets

        sort(nums.begin(), nums.end()); 
        // Sort the array so we can use the two-pointer technique and skip duplicates easily

        int n = nums.size(); 
        // Store the size of the array

        for(int i = 0; i < n; i++){ 
            // First loop to fix the first element of the quadruplet

            if(i > 0 && nums[i] == nums[i-1]) continue; 
            // Skip duplicate values for i to avoid repeated quadruplets

            for(int j = i + 1; j < n; j++){ 
                // Second loop to fix the second element of the quadruplet

                if(j > i + 1 && nums[j] == nums[j-1]) continue; 
                // Skip duplicate values for j to avoid repeated quadruplets

                int left = j + 1; 
                // Pointer starting just after j (third element)

                int right = n - 1; 
                // Pointer starting from the end (fourth element)

                while(left < right){ 
                    // Continue until the two pointers meet

                    long long sum = (long long)nums[i] + nums[j] + nums[left] + nums[right]; 
                    // Calculate sum of four numbers
                    // long long prevents overflow when numbers are large

                    if(sum == target){ 
                        // If the sum equals the target

                        ans.push_back({nums[i], nums[j], nums[left], nums[right]}); 
                        // Store the quadruplet in the answer list

                        while(left < right && nums[left] == nums[left + 1]) left++; 
                        // Skip duplicate values for the left pointer

                        while(left < right && nums[right] == nums[right - 1]) right--; 
                        // Skip duplicate values for the right pointer

                        left++; 
                        // Move left pointer forward to search for next possible combination

                        right--; 
                        // Move right pointer backward
                    }

                    else if(sum < target){ 
                        // If sum is smaller than target

                        left++; 
                        // Increase the sum by moving the left pointer forward
                    }

                    else{ 
                        // If sum is greater than target

                        right--; 
                        // Decrease the sum by moving the right pointer backward
                    }
                }
            }
        }

        return ans; 
        // Return the final list of all quadruplets
    }
};