class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans;
        int expectedsum = n * (n + 1) / 2;
        unordered_map<int, int> mp;
        long long sum = 0;

        for (int i = 0; i < n; i++) {
            if (mp.find(nums[i]) != mp.end()) {
                ans.push_back(nums[i]);
                break;
            } else {
                mp[nums[i]]++;
            }
        }
        for (int i = 0; i < n; i++) {
            sum += nums[i];
        }
        ans.push_back(expectedsum - sum + ans[0]);
        return ans;
    }
};