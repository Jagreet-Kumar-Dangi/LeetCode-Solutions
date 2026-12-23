class Solution {
public:
    long long appealSum(string s) {
        int n = s.length();
        int last[26];
        for (int i = 0; i < 26; i++) {
            last[i] = -1;
        }

        long long total = 0;
        long long current = 0;

        for (int i = 0; i < n; i++) {
            int c = s[i] - 'a';
            current = current + (i - last[c]);
            total = total + current;
            last[c] = i;
        }

        return total;
    }
};