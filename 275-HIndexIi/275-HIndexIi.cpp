// Last updated: 12/23/2026, 10:55:30 PM
class Solution {
public:
    int hIndex(vector<int>& citations) {

        int n = citations.size();

        int low =0;
        int high = n-1;

        int ans = n;

        while(low<=high){
            int mid = low + (high-low)/2;

            if(citations[mid]>=n-mid){
                ans = mid ;
                high=mid-1;
            }else{
                low = mid+1;
            }
        }
        return n-ans;
    }
};