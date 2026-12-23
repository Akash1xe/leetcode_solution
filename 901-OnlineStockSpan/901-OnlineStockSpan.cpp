// Last updated: 12/23/2026, 10:44:58 PM
class StockSpanner {
public:
    stack<pair<int,int>> st; 
    // stack stores {price, index}
    // helps us track previous greater elements efficiently

    int ind; 
    // keeps track of current day index (0-based)

    StockSpanner() {
        ind = -1;  
        // start from -1 so that first call becomes index 0
    }
    
    int next(int price) {
        ind++;  
        // move to next index (day increases)

        // remove all previous prices that are <= current price
        // because they cannot affect future span anymore
        while (!st.empty() && st.top().first <= price) {
            st.pop();  
            // remove smaller or equal elements
        }

        // now either stack is empty OR top has greater price
        int ans;  // to store span

        if (st.empty()) {
            ans = ind + 1;  
            // if no greater element on left,
            // span = all elements from 0 to current index
        } else {
            ans = ind - st.top().second;  
            // span = distance from last greater element
        }

        st.push({price, ind});  
        // push current price and index into stack
        // this will help future calculations

        return ans;  
        // return the span of current price
    }
};