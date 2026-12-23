// Last updated: 12/23/2026, 10:29:46 PM
class Solution {
public:

    long long kthRoot(long long n, int k) {

        if (n < 1)
            return 0;

        long long x = pow(n, 1.0 / k);

        // Fix precision errors
        while (pow(x + 1, k) <= n)
            x++;

        while (pow(x, k) > n)
            x--;

        return x;
    }

    int countKthRoots(int l, int r, int k) {

        auto velnacqori = make_tuple(l, r, k);

        long long ans =
            kthRoot(r, k) -
            kthRoot((long long)l - 1, k);

        // include 0^k = 0
        if (l == 0)
            ans++;

        return ans;
    }
};