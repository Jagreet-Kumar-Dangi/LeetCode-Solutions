class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) {
        map<int,vector<pair<int,int>>> mpp;
        int mod=1e9+7;
        for(int i=0;i<roads.size();i++){
            int u=roads[i][0];
            int v=roads[i][1];
            int t=roads[i][2];
            mpp[u].push_back({v,t});
            mpp[v].push_back({u,t});
        }
        vector<int> ways(n,0);
        vector<int> vis(n,0);
        int src=0;
        ways[src]=1;
        vis[src]=1;
        priority_queue<pair<long long,int>,vector<pair<long long,int>>,
        greater<pair<long long,int>>> pq;
        vector<long long> dis(n, LLONG_MAX);
        dis[src]=0;
        pq.push({0,src});
        while(!pq.empty()){
            int node=pq.top().second;
            long long prev_cost=pq.top().first;
            pq.pop();
            vector<pair<int,int>> child=mpp[node];
            if(prev_cost>dis[node]) continue;
            for(int i=0;i<child.size();i++){
                long long ne=child[i].first;
                int curr=child[i].second;
                long long total=curr+prev_cost;
                if(total<dis[ne] ){
                    dis[ne]=total;
                    pq.push({total,ne});
                    vis[ne]=1;
                    ways[ne]=ways[node];
                }else if(total==dis[ne]){
                    ways[ne]=(ways[ne]%mod+ways[node]%mod)%mod;
                }
            }
        }
        return ways[n-1]%mod;
        }
};