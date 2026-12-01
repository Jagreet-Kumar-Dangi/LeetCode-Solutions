class Solution {
public:
    // void dfs(int src,vector<vector<int>>& rooms,vector<bool>& vis){
    //     vis[src]=true;
    //     for(int i:rooms[src]){
    //         if(!vis[i]){
    //             dfs(i,rooms,vis);
    //         }
    //     }
    // }
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n=rooms.size();
        vector<bool> vis(n,false);
        // dfs(0,rooms,vis);
        queue<int> q;
        q.push(0);
        vis[0]=true;
        while(q.size()>0){
            int u=q.front();
            q.pop();
            for(int i:rooms[u]){
                if(!vis[i]){
                    q.push(i);
                    vis[i]=true;
                }
            }
        }
        for(bool x:vis){
            if(x==false)
                return false;
        }
        return true;
    }
};