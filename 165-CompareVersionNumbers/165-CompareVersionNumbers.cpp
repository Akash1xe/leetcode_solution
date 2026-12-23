// Last updated: 12/23/2026, 10:58:44 PM
class Solution {
public:
    int compareVersion(string version1, string version2) {

        // Get length of both version strings
        int m = version1.length();
        int n = version2.length();

        // Pointers to traverse both strings
        int i = 0;
        int j = 0;

        // Loop until both strings are completely processed
        while(i < m || j < n){

            // Store current number (between dots) for both versions
            long long num1 = 0, num2 = 0;

            // Build number from version1 until '.' or end
            while(i < m && version1[i] != '.'){
                // Convert char to digit and build number
                num1 = num1 * 10 + (version1[i] - '0');
                i++; // move to next character
            }

            // Build number from version2 until '.' or end
            while(j < n && version2[j] != '.'){
                // Convert char to digit and build number
                num2 = num2 * 10 + (version2[j] - '0');
                j++; // move to next character
            }

            // Compare the extracted numbers
            if(num1 < num2) return -1; // version1 is smaller
            if(num1 > num2) return 1;  // version1 is greater

            // Move past the '.' character for next comparison
            // (IMPORTANT: skip delimiter)
            i++;
            j++;
        }
        
        // If all parts are equal
        return 0;
    }
};