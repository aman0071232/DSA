class Solution {
public:
    int digitsum(int num) {
        int sum = 0;
        while (num > 0) {
            sum += num % 10;
            num = num / 10;
        }
        return sum;
    }
    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size();
        long long ans = 0;
        vector<int> freq(100, 0);

        for (int j = d; j < n; j++) {
            int prevsum = digitsum(nums[j - d]);
            freq[prevsum]++;

            int currsum = digitsum(nums[j]);

            ans += freq[currsum];
        }
        return ans;
    }
};