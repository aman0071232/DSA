class Solution {
public:
    int minWastedSpace(vector<int>& packages, vector<vector<int>>& boxes) {
        const int MOD = 1e9 + 7;

        sort(packages.begin(), packages.end());

        int n = packages.size();

        vector<long long> prefix(n + 1, 0);

        for (int i = 0; i < n; i++) {
            prefix[i + 1] = prefix[i] + packages[i];
        }
        long long ans = LLONG_MAX;

        for (auto b : boxes) {
            sort(b.begin(), b.end());

            if (b.back() < packages.back()) {
                continue;
            }
            long long waste = 0;
            int i = 0;

            for (int x : b) {
                int j = upper_bound(packages.begin() + i, packages.end(), x) -
                        packages.begin();

                waste += 1LL * x * (j - i) - (prefix[j] - prefix[i]);

                i = j;
            }
            ans = min(ans, waste);
        }
        if (ans == LLONG_MAX)
            return -1;

        return ans % MOD;
    }
};