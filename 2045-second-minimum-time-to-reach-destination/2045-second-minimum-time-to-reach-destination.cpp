
class Solution {
public:
    int secondMinimum(int n, vector<vector<int>>& edges, int time, int change) {
        vector<vector<int>> adj(n+1);

        for(auto &it:edges){
            int u=it[0];
            int v=it[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        int INF=INT_MAX;

        vector<int>first(n+1,INF);
        vector<int>second(n+1,INF);

        priority_queue<pair<int,int>,
        vector<pair<int,int>>,
        greater<pair<int,int>>>pq;

        first[1]=0;
        pq.push({0,1});

        while(!pq.empty()){
            int d=pq.top().first;
            int node=pq.top().second;
            pq.pop();

            if(d > second[node]) continue;

            for(auto it:adj[node]){
                int v=it;

                int t=d;

                if((t/change)%2==1){
                    t += change-(t%change);
                }

                t += time;

                if(t < first[v]){
                    second[v]=first[v];
                    first[v]=t;
                    pq.push({t,v});
                }
                else if(t > first[v] && t < second[v]){
                    second[v]=t;
                    pq.push({t,v});
                }
            }
        }

        return second[n];
    }
};
