class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();
        int i = 0;
        int j = n - 1;
        int mini = INT_MAX;

        while (i <= j) {
            if (s[i] == s[j]) {
                return i;
            }
            i++;
            j--;
        }
        return (mini == INT_MAX) ? -1 : mini;
    }
};