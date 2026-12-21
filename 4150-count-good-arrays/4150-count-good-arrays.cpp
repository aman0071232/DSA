class Solution {
public:
    const int MOD = 1e9 + 7;
    vector<vector<int>> dp;

    int solve(vector<int>& nums, int i, int prev) {
        if (i == nums.size()) {
            return 1;
        }
        if (dp[i][prev] != -1) {
            return dp[i][prev];
        }
        long long ans = 0;

        int low = max(1, prev - 1);
        int high = min(nums[i], prev + 1);

        if (i == 0) {
            low = 1;
            high = nums[i];
        }
        for (int j = low; j <= high; j++) {
            ans = (ans + solve(nums, i + 1, j)) % MOD;
        }
        return dp[i][prev] = ans;
    }
    int countGoodArrays(vector<int>& nums) {
        int n = nums.size();
        dp.assign(n, vector<int>(101, -1));
        return solve(nums, 0, 0);
    }
};