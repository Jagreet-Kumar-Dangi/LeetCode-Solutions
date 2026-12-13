class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat) {
        int sum=0;
        int n=mat.size();
        int m=mat[0].size();
        vector<vector<int>> vis(n,vector<int> (m,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(i==j){
                    sum +=mat[i][j];
                    vis[i][j]=1;
                }
            }
        }
        int i=0;
        int j=m-1;
        while(i<n && j>=0){
            if(!vis[i][j])
                sum +=mat[i][j];
            i++;
            j--;
        }
        return sum;
    }
};