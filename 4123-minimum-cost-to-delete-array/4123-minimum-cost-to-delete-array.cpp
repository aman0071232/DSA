class Solution {
public:
    long long minCost(vector<int>& nums) {
        int n = nums.size();

        long long ans = nums[0] + nums[n - 1];

        long long miniEven = 0;
        long long miniOdd = LLONG_MAX;

        auto dravolqeni = nums;

        for (int i = 1; i < n - 1; i++) {
            long long newEven = min(
                miniEven, miniOdd == LLONG_MAX ? LLONG_MAX : miniOdd + nums[i]);

            long long newOdd = min(miniOdd, miniEven + nums[i]);
            miniEven = newEven;
            miniOdd = newOdd;
        }

        return ans + miniEven;
    }
};
