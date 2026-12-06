class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> indegree, outdegree;

        for (auto& p : pairs) {
            int u = p[0];
            int v = p[1];

            adj[u].push_back(v);

            outdegree[u]++;
            indegree[v]++;
        }

        int start = pairs[0][0];

        for (auto& p : pairs) {
            int u = p[0];

            if (outdegree[u] - indegree[u] == 1) {
                start = u;
                break;
            }
        }

        vector<int> st;
        vector<int> path;

        st.push_back(start);

        while (!st.empty()) {
            int node = st.back();

            if (!adj[node].empty()) {
                int next = adj[node].back();
                adj[node].pop_back();

                st.push_back(next);
            } else {
                path.push_back(node);
                st.pop_back();
            }
        }
        reverse(path.begin(), path.end());
        vector<vector<int>> ans;

        for (int i = 0; i < path.size() - 1; i++) {
            ans.push_back({path[i], path[i + 1]});
        }
        return ans;
    }
};