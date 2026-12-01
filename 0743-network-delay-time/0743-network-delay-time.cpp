class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<pair<int,int>>> g(n+1);
        for(auto& e:times){
            g[e[0]].push_back({e[1],e[2]});
        }
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<>> p;
        vector<int> dist(n+1,INT_MAX);
        dist[k]=0;
        p.push({0,k});
        while(p.size()>0){
            auto [d,u]=p.top();
            p.pop();
            if(d>dist[u])    continue;

            for (auto& [v, w] : g[u]) {
                if (dist[u] + w < dist[v]) {     
                    dist[v] = dist[u] + w;
                    p.push({dist[v], v});
                }
            }
        }int ans = 0;
        for (int i = 1; i <= n; i++) {
            if (dist[i] == INT_MAX) return -1; 
            ans = max(ans, dist[i]);
        }
        return ans;
    }
};