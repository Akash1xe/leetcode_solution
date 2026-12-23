// Last updated: 12/23/2026, 10:42:21 PM
class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int>pq; // declare the max heap 

        for(int &stone:stones){  // push all the given stones in pq first 
            pq.push(stone);
        }

        while(pq.size()>1){ // iterate until we have 2 element 
             int a = pq.top();  // get the 1st gratest node 
             pq.pop();
             
             int b =pq.top(); // get the 2nd gratest element 
             pq.pop();

             pq.push(abs(a-b));
        }

        return pq.top(); // return the survive element 
        
    }
};