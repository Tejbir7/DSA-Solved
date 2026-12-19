#include<bits/stdc++.h>
using namespace std;

// TLE
class Solution {
    using state = array <int, 2>;
    void dfs(int u, int curr, vector<vector<state>> &adj, vector<vector<int>> &dist, const string &labels, int k ){

        for(auto &[v, wt] : adj[u]){
            int nc = (labels[u] == labels[v]) ? curr +1 : 1;
            if(nc > k) continue;

            
               if(dist[u][curr] + wt <= dist[v][nc]){
                 dist[v][nc] = dist[u][curr] + wt;
                dfs(v,nc,adj,dist,labels, k);
               }
           
        }
    }

public:
    int shortestPath(int n, vector<vector<int>>& edges, const string &labels, int k) {
        vector<vector<state>> adj(n);
        for(auto &p : edges){
            int u = p[0], v = p[1], w = p[2];
            adj[u].push_back({v,w});
        }

        vector<vector<int>> dist(n, vector<int>(k+1,INT_MAX));
        dist[0][1] = 0;

         dfs(0,1,adj,dist,labels, k);
       
        int ans = INT_MAX;
       for(int i=1; i<=k; ++i){
         ans = min(ans, dist[n-1][i]);
       }
       return ans == INT_MAX ? -1 : ans;
    }
};

//Optimal 
class Solution {
    using state = array<int, 2>;
    using t = array<int,3>;

public:
    int shortestPath(int n, vector<vector<int>>& edges, const string &labels, int k) {

     vector<vector<state>> adj(n);
      for(auto &p : edges){
            adj[p[0]].push_back({p[1],p[2]});
        }

        vector<vector<int>> dist(n, vector<int>(k+1,INT_MAX));
        dist[0][1] = 0;

        
        priority_queue<t, vector<t>, greater<t>> pq;

        //wt, nc, node
        pq.push({0,1,0});

        while(!pq.empty()){
            auto [d, curr, u] = pq.top();
            pq.pop();

            if(d > dist[u][curr]) continue;
            if(u == n-1) return d;

            for(auto &[v, wt] : adj[u]){
                int nc = labels[u] == labels[v] ? curr+1 : 1;
                if(nc> k) continue;
                if(d + wt < dist[v][nc]){
                    pq.push({d+wt, nc, v});
                    dist[v][nc]= d+wt;
                }
            }

        }
        return -1;
    }
};