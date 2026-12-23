// Last updated: 12/23/2026, 10:41:24 PM
class Solution {
public:
    int func(int n, vector<int>& Dp) {

        if (n == 0)
            return 0;
        // T_1 = 1, T_2 = 1
        if (n == 1 || n == 2) {
            return 1;
        }

        if (Dp[n] != -1) {
            return Dp[n];
        }

        return Dp[n]= func(n - 1,Dp) + func(n - 2,Dp) + func(n - 3,Dp);
    }

    int tribonacci(int n) {

        vector<int> Dp(n+1,-1);

       return func(n, Dp);
    }
};