// Last updated: 12/23/2026, 11:07:50 PM
class Solution {
public:
    string convert(string s, int numRows) {

        // Edge case:
        // If numRows is 1, zigzag pattern is same as original string
        if(numRows == 1 || numRows >= s.length()) {
            return s;
        }

        // Create rows
        vector<string> rows(numRows);

        int currentRow = 0;

        // Direction:
        // true  -> moving down
        // false -> moving up
        bool goingDown = false;

        // Traverse each character
        for(char ch : s) {

            // Put character in current row
            rows[currentRow] += ch;

            // Change direction at top or bottom
            if(currentRow == 0 || currentRow == numRows - 1) {
                goingDown = !goingDown;
            }

            // Move row pointer
            if(goingDown) {
                currentRow++;
            } else {
                currentRow--;
            }
        }

        // Combine all rows
        string answer;

        for(string row : rows) {
            answer += row;
        }

        return answer;
    }
};