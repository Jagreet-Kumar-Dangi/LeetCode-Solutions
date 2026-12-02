class Solution {
public:
    vector<int> parent;

    int find(int x) {
        while (parent[x] != x) {
            parent[x] = parent[parent[x]];
            x = parent[x];
        }
        return x;
    }

    void unite(int a, int b) {
        int pa = find(a), pb = find(b);
        if (pa != pb) parent[pa] = pb;
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        parent.resize(n);
        iota(parent.begin(), parent.end(), 0);

        for (auto& p : pairs) unite(p[0], p[1]);

        vector<vector<int>> idx(n);
        vector<string> chars(n);
        for (int i = 0; i < n; i++) {
            int r = find(i);
            idx[r].push_back(i);
            chars[r].push_back(s[i]);
        }

        for (int r = 0; r < n; r++) {
            sort(chars[r].begin(), chars[r].end());
            for (int k = 0; k < (int)idx[r].size(); k++) {
                s[idx[r][k]] = chars[r][k];
            }
        }
        return s;
    }
};