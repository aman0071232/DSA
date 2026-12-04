class Solution {
public:
    long long minCost(vector<int>& nums) {
        int n = nums.size();
        long long ans = LLONG_MAX;

        int i = 0;

        while (i < n) {
            int start = i;

            while (i < n && nums[i] == nums[start]) {
                i++;
            }
            int end = i - 1;
            if (end > 0 && start < n - 1) {
                long long cost = 1LL * (start + n - end - 1) * nums[start];
                ans = min(ans, cost);
            }
        }
        return ans;
    }
};