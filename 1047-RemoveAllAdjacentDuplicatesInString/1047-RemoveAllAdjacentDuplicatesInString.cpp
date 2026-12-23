// Last updated: 12/23/2026, 10:42:18 PM
class Solution {
public:
    string removeDuplicates(string s) {

        string result = ""; // This string will store the final answer after removing duplicates
        stack<char> st;     // Stack is used to keep characters and check duplicates easily

        // Loop through each character of the string
        for(int i = 0; i < s.length(); i++){

            // If stack is empty OR top of stack is not equal to current character
            // it means there is no duplicate
            if(st.empty() || st.top() != s[i]){
                st.push(s[i]); // Push the character into the stack
            }
            else{
                st.pop(); // If top of stack equals current character → duplicate found → remove it
            }
        }
        
        // Now stack contains the final characters but in reverse order
        while(!st.empty()){
            result.push_back(st.top()); // Take the top character from stack
            st.pop();                   // Remove that character from stack
        }

        // Since stack gives characters in reverse order, we reverse the result string
        reverse(result.begin(), result.end());

        return result; // Return the final string after removing duplicates
    }
};