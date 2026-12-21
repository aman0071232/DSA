class Solution {
public:
    vector<bool> camelMatch(vector<string>& queries, string pattern) {
        vector<bool> ans;
        for (string s : queries) {
            int i = 0;
            int j = 0;

            while (i < s.size()) {
                if (j < pattern.size() && s[i] == pattern[j]) {
                    i++;
                    j++;
                } else if (islower(s[i])) {
                    i++;
                } else {
                    break;
                }
            }
            ans.push_back(i == s.size() && j == pattern.size());
        }
        return ans;
    }
};