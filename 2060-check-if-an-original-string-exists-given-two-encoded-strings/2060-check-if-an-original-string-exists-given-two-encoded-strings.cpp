class Solution {
public:
    string a, b;
    int n, m;
    vector<signed char> memo;

    int idx(int i, int j, int d) {
        return (i * (m + 1) + j) * 2001 + (d + 1000);
    }

    bool go(int i, int j, int d) {
        if (i == n && j == m) return d == 0;
        signed char& r = memo[idx(i, j, d)];
        if (r != -1) return r;
        bool ok = false;

        if (i < n && isdigit(a[i])) {
            int num = 0;
            for (int k = i; k < n && k < i + 3 && isdigit(a[k]); k++) {
                num = num * 10 + (a[k] - '0');
                if (go(k + 1, j, d + num)) { ok = true; break; }
            }
        }
        if (!ok && j < m && isdigit(b[j])) {
            int num = 0;
            for (int k = j; k < m && k < j + 3 && isdigit(b[k]); k++) {
                num = num * 10 + (b[k] - '0');
                if (go(i, k + 1, d - num)) { ok = true; break; }
            }
        }
        if (!ok) {
            if (d == 0) {
                if (i < n && j < m && isalpha(a[i]) && isalpha(b[j]) && a[i] == b[j]) {
                    ok = go(i + 1, j + 1, 0);
                }
            } else if (d > 0) {
                if (j < m && isalpha(b[j])) ok = go(i, j + 1, d - 1);
            } else {
                if (i < n && isalpha(a[i])) ok = go(i + 1, j, d + 1);
            }
        }
        return r = ok;
    }

    bool possiblyEquals(string s1, string s2) {
        a = s1;
        b = s2;
        n = a.size();
        m = b.size();
        memo.assign((size_t)(n + 1) * (m + 1) * 2001, -1);
        return go(0, 0, 0);
    }
};