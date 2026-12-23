// Last updated: 12/23/2026, 10:35:55 PM
class Solution {
public:
    bool checkIfPangram(string sentence) {   // Function to check if sentence is a pangram
        
        vector<int> arr(26, 0);   // Create a vector of size 26 (for a-z) and initialize all values to 0
                                  // 0 means letter not seen yet

        int count = 0;            // Variable to count how many unique letters we have seen

        for(char &ch : sentence){ // Loop through each character in the sentence
            
            int index = ch - 'a'; // Convert character into index (a=0, b=1, ..., z=25)
                                  // Example: 'c' - 'a' = 2

            if(arr[index] == 0){  // If this letter has NOT been seen before
                
                arr[index] = 1;   // Mark this letter as seen
                count++;          // Increase unique letter count
            }
            // If arr[index] is already 1, we do nothing
            // because we only care about first occurrence
        }

        if(count == 26){          // If we have seen all 26 letters
            return true;          // It is a pangram
        }

        return false;             // Otherwise, not a pangram
    }
};