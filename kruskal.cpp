class Solution {
private:
    vector<int> parent;
    vector<int> rank;
    int find(int i) {
        if (i == parent[i])
            return i;
        return parent[i] = find(parent[i]);
    }
    
    void Union(int x, int y) {
        int _x = find(x);
        int _y = find(y);
        
        if (_x == _y)
            return;
        
        if (rank[_x] > rank[_y]) {
            parent[_y] = _x;
        }
        else if (rank[_x] < rank[_y]){
            parent[_x] = _y;
        }
        else{
            parent[_x] = _y;
            rank[_y]++;
        }
    }

public:
    
    int kruskalsMST(int V, vector<vector<int>> &edges) {
        
        int edges_len = edges.size();
        
        parent.resize(V, 0);
        rank.resize(V, 0);
        
        for (int i = 0; i < V; ++i) {
            parent[i] = i;
        }
        
        vector<vector<int>> _kruskal;
        
        for (int i = 0; i < edges_len; ++i){ // from to weight;
            _kruskal.push_back(edges[i]);
        }
        
        auto comparator = [&](vector<int> &vec1, vector<int>&vec2) {
             return vec1[2] < vec2[2];
        };
        
        sort(_kruskal.begin(), _kruskal.end(), comparator);
        int sum = 0;
        
        for (int i = 0; i < edges_len; ++i) {
            
            if (find(_kruskal[i][0]) != find(_kruskal[i][1])) {
                Union(_kruskal[i][0], _kruskal[i][1]);
                sum += _kruskal[i][2];
            }else
                continue;
        }
        
        
        return sum;
    }
};

