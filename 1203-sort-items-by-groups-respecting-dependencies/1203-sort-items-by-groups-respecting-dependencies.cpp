
class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for (int i = 0; i < n; i++)
            if (group[i] == -1) group[i] = m++;

        vector<vector<int>> ig(n), gg(m), items(m);
        vector<int> id(n), gd(m);

        for (int i = 0; i < n; i++) {
            items[group[i]].push_back(i);
            for (int j : beforeItems[i]) {
                if (group[i] == group[j]) {
                    ig[j].push_back(i);
                    id[i]++;
                } else {
                    gg[group[j]].push_back(group[i]);
                    gd[group[i]]++;
                }
            }
        }

        auto topo = [&](vector<vector<int>>& g, vector<int>& d) {
            vector<int> q, res;
            for (int i = 0; i < d.size(); i++)
                if (!d[i]) q.push_back(i);

            for (int i = 0; i < q.size(); i++) {
                int u = q[i];
                res.push_back(u);
                for (int v : g[u])
                    if (--d[v] == 0) q.push_back(v);
            }
            return res.size() == d.size() ? res : vector<int>();
        };

        vector<int> gt = topo(gg, gd), ans;
        if (gt.empty()) return {};

        for (int g : gt) {
            vector<int> q;
            for (int i : items[g])
                if (!id[i]) q.push_back(i);

            int cnt = 0;
            for (int i = 0; i < q.size(); i++) {
                int u = q[i];
                ans.push_back(u);
                cnt++;

                for (int v : ig[u])
                    if (--id[v] == 0) q.push_back(v);
            }

            if (cnt != items[g].size()) return {};
        }

        return ans;
    }
};
