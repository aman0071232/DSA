class Solution {
public:
    int t[501][501];
    int solve(vector<int> &satisfaction, int i, int time) {
        int n = satisfaction.size();
        if (i >= n)
            return 0;
        if (t[i][time] != -1) {
            return t[i][time];
        }
        int take =
            satisfaction[i] * time + solve(satisfaction, i + 1, time + 1);
        int exclude = solve(satisfaction, i + 1, time);
        return t[i][time] = max(take, exclude);
    }

    int maxSatisfaction(vector<int>& satisfaction) {

        sort(begin(satisfaction), end(satisfaction));
        memset(t, -1, sizeof(t));
        return solve(satisfaction, 0, 1);
    }
};