class Solution {
    long long power(long long base, long long power) {

        long long ans = 1;
        long long MOD = 1e9 + 7;

        while (power > 0) {
            if (power % 2 == 1) {
                ans = (ans * base) % MOD;
            }
            base = (base * base) % MOD;
            power = power / 2;
        }
        return ans;
    }

public:
    int countGoodNumbers(long long n) {
        long long res = 1;
        long long MOD = 1e9 + 7;
        if (n % 2 == 0) {
            res = power(5, n / 2) * power(4, n / 2);
        } else {
            res = power(5, n / 2 + 1) * power(4, n / 2);
        }
        return res % MOD ;
    }
};