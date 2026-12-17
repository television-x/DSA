class Solution {
  public:
  vector<vector<pair<int,int>>> adj;
    int primMST(vector<vector<vector<int>>> &x) {
        
        int V = x.size();
        adj.assign(V, {});
        
        for (int i = 0; i < V; ++i){
            for (auto vec : x[i]){
                adj[i].push_back({vec[0], vec[1]});
            }
        }
        
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
        // only for wt, to -> if want to make parents array as well then make it as 
        // wt, to, from
        
        pq.push({0, 0});
        
        int sum = 0;
        
        vector<bool> mst(V, false);
        
        while(!pq.empty()){
            auto [wt, v] = pq.top();
            pq.pop();
            
            if (mst[v])
                continue;
            
            mst[v] = true;
            
            sum += wt;
            
            for (auto edge : adj[v]){
                int to = edge.first;
                int w = edge.second;
                // int from = edge[3]; -> instead of pair than we make it as vector only
                if (!mst[to]){
                    pq.push({w, to});
                    // p[to] = from 
                }
            }
            
        }
        
        return sum;
    }
};