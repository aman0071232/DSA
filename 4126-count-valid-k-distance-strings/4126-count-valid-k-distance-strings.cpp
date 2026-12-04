class Solution {
public:
    long long MOD = 1e9 + 7;
    long long power(long long x, int n) {
        long long ans = 1;

        while (n > 0) {
            if (n % 2 == 1) {
                ans = (ans * x) % MOD;
            }
            x = (x * x) % MOD;
            n = n / 2;
        }
        return ans;
    }
    int countValidStrings(int n, int k) {
        long long a = power(26, k);
        long long b = power(25, n - k);

        return (a * b) % MOD;
    }
};