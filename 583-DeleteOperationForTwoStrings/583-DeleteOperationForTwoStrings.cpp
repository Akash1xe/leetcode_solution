// Last updated: 12/23/2026, 10:49:59 PM
class Solution {
public:

    // Function to calculate minimum number of deletions 
    // to make two strings equal
    int minDistance(string word1, string word2) {
          
        int n = word1.length();  
        // Get length of first string
        
        int m = word2.length();  
        // Get length of second string

        vector<int> prev(m+1, 0);  
        // This represents previous row of DP table (LCS)
        // Size m+1 because we consider empty string also

        vector<int> curr(m+1, 0);  
        // This represents current row of DP table

        // Loop through each character of word1
        for(int ind1 = 1; ind1 <= n; ind1++) {  
            
            // Loop through each character of word2
            for(int ind2 = 1; ind2 <= m; ind2++) {  

                // If characters match
                if(word1[ind1-1] == word2[ind2-1]) {  
                    
                    curr[ind2] = 1 + prev[ind2-1];  
                    // If characters match, 
                    // take diagonal value (prev[ind2-1])
                    // and add 1 to it
                }
                else {
                    
                    curr[ind2] = max(prev[ind2], curr[ind2-1]);  
                    // If characters don't match,
                    // take maximum of:
                    // prev[ind2]   → value from upper cell
                    // curr[ind2-1] → value from left cell
                }
            }

            prev = curr;  
            // After finishing one row,
            // copy current row into previous row
            // for next iteration
        }

        int lcs = prev[m];  
        // Final LCS length will be stored 
        // in last column of previous row

        return (n - lcs) + (m - lcs);  
        // Minimum deletions required:
        // Delete (n - lcs) characters from word1
        // Delete (m - lcs) characters from word2
    }
};