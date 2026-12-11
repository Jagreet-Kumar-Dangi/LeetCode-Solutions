class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m = s.size(), n = t.size();
        const int INF = INT_MAX;

        vector<int> pre(m + 1, INF), suf(m + 1, -1);
        pre[0] = 0;
        int p = 0;
        for (int i = 0; i < m; i++) {
            while (p < n && t[p] != s[i]) p++;
            if (p == n) break;
            p++;
            pre[i + 1] = p;
        }
        if (pre[m] != INF) return true;

        suf[m] = n;
        int q = n;
        for (int i = m - 1; i >= 0; i--) {
            int pos = q - 1;
            while (pos >= 0 && t[pos] != s[i]) pos--;
            if (pos < 0) break;
            suf[i] = pos;
            q = pos;
        }

        for (int i = 0; i < m; i++) {
            if (pre[i] == INF || suf[i + 1] == -1) continue;
            if (pre[i] < suf[i + 1]) return true;
        }
        return false;
    }
};