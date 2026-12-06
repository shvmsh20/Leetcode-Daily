void dfs(int u, map<int, vector<int>> &adj, vector<vector<int>> &res){
        while(adj[u].size()){
            int v = adj[u].back();
            adj[u].pop_back();
            dfs(v, adj, res);
            res.push_back({u, v});
        }
    }
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        map<int, vector<int>> adj;
        unordered_map<int, int> inDeg;
        unordered_map<int, int> outDeg;
        for(vector<int> x: pairs){
            int u = x[0], v = x[1];
            outDeg[u]++;
            inDeg[v]++;
            adj[u].push_back(v);
        }
        int start = pairs[0][0];
        for(auto x: adj){
            if(outDeg[x.first]>inDeg[x.first]){
                start = x.first;
            }
        }
        vector<vector<int>> res;
        dfs(start, adj, res);
        reverse(res.begin(), res.end());
        return res;
    }