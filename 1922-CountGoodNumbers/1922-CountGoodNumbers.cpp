// Last updated: 12/23/2026, 10:35:30 PM
class Solution {
public:
    const long long  mod = 1e9 + 7;

    long long powerUsingRightShift(long long base, long long  exponent) {
       base %= mod;
        long long result = 1;
        while (exponent > 0) {
            if (exponent & 1) {
                result = (result * base) % mod;
            }
              base = (base * base) % mod;
            exponent >>= 1;
        }
        return result;
    }

    int countGoodNumbers(long long n) {

        long long odd = n / 2;
        long long  even = (n + 1) / 2;
        long long  even_calculate = powerUsingRightShift(5, even);
        long long  odd_calculate = powerUsingRightShift(4, odd);

        return (even_calculate * odd_calculate) % mod;
    }
};