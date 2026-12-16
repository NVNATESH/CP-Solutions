class Solution {
  public:
    void dfsUtil(int u, vector<bool> &vis, vector<vector<int>> &adj){
        vis[u] = true;
        for(auto v : adj[u]){
            if(!vis[v]) dfsUtil(v,vis,adj);
        }
    }
    bool isConnected(vector<vector<int>> adj){
        int V= adj.size();
        vector<bool> vis(V,false);
        int i;
        for(i = 0; i<V;i++){
            if(adj[i].size() > 0) break;
        }
        if(i==V) return true;
        dfsUtil(i,vis,adj);
        for(i = 0;i<V;i++){
            if(!vis[i] && adj[i].size() > 0) return false;
        }
        return true;
    }
    int isEulerCircuit(vector<vector<int>>& adj) {
        // code here
        int V = adj.size();
        if(!isConnected(adj)) return 0;
        int odd = 0;
        for(int i = 0; i<V;i++){
            if(adj[i].size() & 1) odd++;
        }
        if(odd > 2) return 0;
        return odd ? 1 : 2;
    }
};