// Last updated: 12/23/2026, 11:06:09 PM
class Solution {
public:
    int longestValidParentheses(string s) {

        stack<int>st;
        st.push(-1);
        int n = s.length();

        int valid =0;

        for(int i=0;i<n;i++){
            if(s[i]=='('){
                st.push(i);
            }else{
                st.pop();
                if(st.empty()){
                    st.push(i);
                }

                valid=max(valid,i-st.top());
            }
        }
        return valid ;
    }
};