class Solution {
public:
    int m, n;
    int t[501][501];
    int solve(vector<int>& nums1, vector<int>& nums2, int i, int j) {
        if (i >= m || j >= n) {
            return 0;
        }
        if (t[i][j] != -1) {
            return t[i][j];
        }
        int include = 0;
        if (nums1[i] == nums2[j]) {
            include = 1 + solve(nums1, nums2, i + 1, j + 1);
        }
        int include_i = solve(nums1, nums2, i + 1, j);
        int include_j = solve(nums1, nums2, i, j + 1);
        return t[i][j] = max({include, include_i, include_j});
    }
    int maxUncrossedLines(vector<int>& nums1, vector<int>& nums2) {
        m = nums1.size();
        n = nums2.size();
        memset(t, -1, sizeof(t));
        return solve(nums1, nums2, 0, 0);
    }
};