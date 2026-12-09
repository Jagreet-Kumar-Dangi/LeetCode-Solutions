class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char, unordered_set<char>> mp;
        for(auto &v:mappings) mp[v[0]].insert(v[1]);

        int n=s.size(), m=sub.size();

        for(int i=0;i<=n-m;i++){
            int j=0;
            for(;j<m;j++)
                if(s[i+j]!=sub[j] && !mp[sub[j]].count(s[i+j]))
                    break;
            if(j==m) return true;
        }
        return false;
    }
};