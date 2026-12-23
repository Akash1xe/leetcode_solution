// Last updated: 12/23/2026, 10:29:45 PM
class Solution {
public:
    bool isAdjacentDiffAtMostTwo(string s) {

        int n = s.length()-1;

        for(int i=0;i<n;i++){
            int first=s[i]-'0';
            int next=s[i+1]-'0';

            int diff = abs(first-next);


            if(diff>2){
                return false;
            }
        }
        return true;
    }
};