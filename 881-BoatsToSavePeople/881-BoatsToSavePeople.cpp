// Last updated: 12/23/2026, 10:45:17 PM
class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        
        int n = people.size();  
        // Get total number of people
        
        sort(people.begin(), people.end());  
        // Sort people by weight in ascending order
        // So we can try pairing the lightest with the heaviest
        
        int i = 0;              
        // Left pointer → lightest person
        
        int j = n - 1;          
        // Right pointer → heaviest person
        
        int boat = 0;           
        // Count number of boats used
        
        while (i <= j) {        
            // Continue until all people are assigned a boat
            
            if (people[i] + people[j] <= limit) {  
                // If lightest + heaviest can fit in one boat
                
                boat++;          
                // Use one boat
                
                i++;             
                // Lightest person is assigned → move left pointer
                
                j--;             
                // Heaviest person is assigned → move right pointer
            }
            else {  
                // If lightest + heaviest exceed limit
                
                boat++;          
                // Heaviest person must go alone → use one boat
                
                j--;             
                // Remove heaviest person
            }
        }

        return boat;  
        // Return total number of boats used
    }
};
