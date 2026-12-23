// Last updated: 12/23/2026, 10:36:36 PM
class Solution {
public:
    int largestAltitude(vector<int>& gain) {

        int maxAltitude=0;
        int ans=0;

        for(int i=0;i<gain.size();i++){

            maxAltitude+=gain[i];

            ans=max(maxAltitude,ans);



        }

        return ans ;



        
    }
};