#include <bits/stdc++.h>
using namespace std;

class Articulation {
private:
    int n, timer;
    vector<int> tin, low;
    vector<bool> is_articulation, visited;
    const vector<vector<int>> &adj;

    void dfs(int v, int parent = -1) {
        visited[v] = true;
        tin[v] = low[v] = timer++;
        int children = 0;
        for (int to : adj[v]) {
            if (to == parent) continue;
            if (visited[to]) {
                low[v] = min(low[v], tin[to]);
            } else {
                dfs(to, v);
                low[v] = min(low[v], low[to]);
                if (low[to] >= tin[v] && parent != -1)
                    is_articulation[v] = true;
                children++;
            }
        }
        if (parent == -1 && children > 1)
            is_articulation[v] = true;
    }

public:
    Articulation(const vector<vector<int>> &graph)
        : n(graph.size()), timer(0), tin(n, -1), low(n, -1),
          is_articulation(n, false), visited(n, false), adj(graph) {}

    vector<int> articulation_point() {
        for (int i = 0; i < n; i++)
            if (!visited[i]) dfs(i);        

        vector<int> result;
        for (int i = 0; i < n; i++)
            if (is_articulation[i]) result.push_back(i);
        return result;
    }
};   // <-- class ends here

int main() {
    int V = 5;
    vector<vector<int>> adj(V);
    auto addEdge = [&](int a, int b) {
        adj[a].push_back(b);
        adj[b].push_back(a);
    };
    addEdge(0, 1);
    addEdge(1, 2);
    addEdge(2, 0);
    addEdge(1, 3);
    addEdge(3, 4);

    Articulation art(adj);
    vector<int> result = art.articulation_point();

    for (int v : result) cout << v << " ";   // expected: 1 3
    cout << "\n";
    return 0;
}