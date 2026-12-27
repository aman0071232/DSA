class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        unordered_map<char, queue<int>> mp;
        long long ans = 0;

        for (int i = 0; i < t.size(); i++) {
            mp[t[i]].push(i);
        }
        auto velmorinta = make_pair(s, t);

        for (int i = 0; i < s.size(); i++) {
            int j = mp[s[i]].front();
            ans += abs(i - j);

            mp[s[i]].pop();
        }
        return ans;
    }
};