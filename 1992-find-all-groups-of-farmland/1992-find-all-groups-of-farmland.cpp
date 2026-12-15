class Solution {
public:
    void dfs(int i,int j,vector<vector<int>>&land,vector<vector<int>>&vis,vector<pair<int,int>>&sp){
        int n=land.size();
        int m=land[0].size();
        if(i<0 || i>=n || j<0 || j>=m || vis[i][j] || land[i][j]==0) return;
        vis[i][j]=1;
        if(land[i][j]==1) sp.push_back({i,j});
        dfs(i+1,j,land,vis,sp);
        dfs(i,j+1,land,vis,sp);
        dfs(i-1,j,land,vis,sp);
        dfs(i,j-1,land,vis,sp);
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>>res;
        int n=land.size(),m=land[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                vector<pair<int,int>>sp;
                if(vis[i][j]==0){
                    dfs(i,j,land,vis,sp);
                    if(sp.size()>=1){
                    sort(sp.begin(),sp.end());
                    res.push_back({sp[0].first,sp[0].second,sp[sp.size()-1].first,sp[sp.size()-1].second});}
                }
            }
        }
        return res;
    }
};