// Last updated: 12/23/2026, 10:40:16 PM
class Solution {
public:
    vector<vector<int>> findWinners(vector<vector<int>>& matches) {
        
        // HashMap to store how many times a player lost
        unordered_map<int,int> Lost_map;
        
        // Vector to store players who never lost
        vector<int> never_lost;
        
        // Vector to store players who lost exactly once
        vector<int> Lost_once;

        // First loop: Count how many times each player lost
        for(int i = 0; i < matches.size(); i++) {
            
            // Get the loser from each match (index 1 = loser)
            int losser = matches[i][1];
            
            // Increase the loss count of that loser in the map
            Lost_map[losser]++;
        }

        // Second loop: Identify winners and players who lost once
        for(int i = 0; i < matches.size(); i++) {
            
            // Get winner of current match
            int winner = matches[i][0];
            
            // Get loser of current match
            int looser = matches[i][1];

            // If winner is NOT present in map,
            // it means they never lost any match
            if(Lost_map.find(winner) == Lost_map.end()) {
                
                // Add winner to never_lost list
                never_lost.push_back(winner);
                
                // Mark this winner in map with value 2
                // (so we don't add duplicate entries again)
                Lost_map[winner] = 2;
            }

            // If loser has lost exactly once
            if(Lost_map[looser] == 1) {
                
                // Add that player to Lost_once list
                Lost_once.push_back(looser);
            }
        }

        // Sort never_lost list in ascending order
        sort(never_lost.begin(), never_lost.end());
        
        // Sort Lost_once list in ascending order
        sort(Lost_once.begin(), Lost_once.end());

        // Return final 2D vector:
        // first = never lost players
        // second = lost exactly once players
        return {never_lost, Lost_once};
    }
};
