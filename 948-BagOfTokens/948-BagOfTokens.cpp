// Last updated: 12/23/2026, 10:44:07 PM
class Solution {
public:
    int bagOfTokensScore(vector<int>& tokens, int power) {
        
        int n = tokens.size();  
        // Get total number of tokens
        
        sort(tokens.begin(), tokens.end());  
        // Sort tokens in ascending order
        // So we can use smallest token for gaining score
        // and largest token for gaining power
        
        int i = 0;              
        // Left pointer → points to smallest unused token
        
        int j = n - 1;          
        // Right pointer → points to largest unused token
        
        int score = 0;          
        // Current score
        
        int maxScore = 0;       
        // Store maximum score achieved at any point
        
        while (i <= j) {        
            // Continue while there are tokens left
            
            if (power >= tokens[i]) {  
                // If we have enough power to play smallest token face up
                
                score++;               
                // Gain 1 score
                
                power -= tokens[i];    
                // Reduce power by token value
                
                i++;                   
                // Move left pointer to next smallest token
                
                maxScore = max(maxScore, score);  
                // Update maximum score achieved so far
            }
            
            else if (score >= 1) {     
                // If we don't have enough power
                // but we have at least 1 score
                
                power += tokens[j];    
                // Play largest token face down to gain power
                
                score -= 1;            
                // Lose 1 score
                
                j--;                   
                // Move right pointer to next largest token
            } 
            
            else {                     
                // If we can't gain score (not enough power)
                // and can't trade score (score = 0)
                
                return maxScore;       
                // No more moves possible → return best score
            }
        }

        return maxScore;  
        // Return the maximum score achieved
    }
};
