// Last updated: 12/23/2026, 11:02:37 PM
class Solution {
public:
    int numTreesHelper(int n, vector<int>& memo) {
        // Base cases: 0 nodes -> 1 empty tree, 1 node -> 1 unique tree
        if (n <= 1) return 1;
        
        // If already calculated, return the stored result
        if (memo[n] != -1) return memo[n];
        
        int totalTrees = 0;
        
        // Try every number 'j' as the root
        for (int j = 1; j <= n; j++) {
            int leftSubtrees = numTreesHelper(j - 1, memo);
            int rightSubtrees = numTreesHelper(n - j, memo);
            
            totalTrees += leftSubtrees * rightSubtrees;
        }
        
        // Cache the result before returning
        return memo[n] = totalTrees;
    }

    int numTrees(int n) {
        vector<int> memo(n + 1, -1);
        return numTreesHelper(n, memo);
    }
};