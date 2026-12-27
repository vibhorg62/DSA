class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {
        vector<vector<pair<int,int>>>adj(n);
        for(auto &it:edges){
            int u = it[0];
            int v = it[1];
            int w = it[2];
            adj[u].push_back({v,w});
            adj[v].push_back({u,w});
        }
        int ans=-1;
        int mini=INT_MAX;
        for(int src=0;src<n;src++){
            vector<int>dist(n,INT_MAX);
            priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
            dist[src]=0;
            pq.push({0,src});
            while(!pq.empty()){
                int d=pq.top().first;
                int node=pq.top().second;
                pq.pop();
                if(d>dist[node]) continue;
                for(auto it:adj[node]){
                    int v=it.first;
                    int w=it.second;
                    if(d+w<dist[v]){
                        dist[v]=d+w;
                        pq.push({dist[v],v});
                    }
                }
            }
            int cnt=0;
            for(int i=0;i<n;i++){
                if(i!=src && dist[i]<=distanceThreshold){
                    cnt++;
                }
            }
            if(cnt<=mini){
                mini=cnt;
                ans=src;
            }
        }
        return ans;
    }
};