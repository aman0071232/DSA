class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int, int> mp;

        for (auto& e : edges) {
            mp[e[0]]++;
            mp[e[1]]++;
        }
        for (auto it : mp) {
            if (it.second == edges.size()) {
                return it.first;
            }
        }
        return -1;
    }
};