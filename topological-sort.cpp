class Solution {
  public:
    vector<int> in;
    vector<int> topoSort(vector<vector<int>>& adj) {
        int V = adj.size();
        in.assign(V, 0);
        for (int i = 0; i < V; ++i) {
            for (auto x : adj[i]) {
                in[x]+=1;
            }
        }
        
        vector<int> result;
        
        queue<int> q;
        int count = 0;
        for (int i = 0; i < V; ++i) {
            if (in[i] == 0){
                q.push(i);
                count += 1;
                result.push_back(i);
            }
        }
        
        while(!q.empty()) {
            auto v = q.front();
            q.pop();
            
            for (int to : adj[v]) {
                in[to] -= 1;
                if (in[to] == 0){
                    q.push(to);
                    count += 1;
                    result.push_back(to);
                }
            }
        }
        
        if (V == count)
            return result;
        
        return vector<int>{};
        
        
    }
};