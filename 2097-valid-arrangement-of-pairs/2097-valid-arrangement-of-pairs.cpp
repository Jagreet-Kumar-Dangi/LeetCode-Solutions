class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> deg;
        adj.reserve(pairs.size() * 2);
        deg.reserve(pairs.size() * 2);
        for (auto& p : pairs) {
            adj[p[0]].push_back(p[1]);
            deg[p[0]]++;
            deg[p[1]]--;
        }

        int start = pairs[0][0];
        for (auto& [node, d] : deg) {
            if (d == 1) {
                start = node;
                break;
            }
        }

        vector<int> path;
        path.reserve(pairs.size() + 1);
        vector<int> stk;
        stk.push_back(start);
        while (!stk.empty()) {
            int u = stk.back();
            auto& edges = adj[u];
            if (!edges.empty()) {
                int v = edges.back();
                edges.pop_back();
                stk.push_back(v);
            } else {
                path.push_back(u);
                stk.pop_back();
            }
        }
        reverse(path.begin(), path.end());

        vector<vector<int>> res;
        res.reserve(pairs.size());
        for (size_t i = 0; i + 1 < path.size(); i++) {
            res.push_back({path[i], path[i + 1]});
        }
        return res;
    }
};