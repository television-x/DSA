/**
 *      author: television-x
 */

#include <bits/stdc++.h>
#define pb push_back

using namespace std;

vector<vector<int>> adj;
vector<int> tin, low;
int timer;
vector<bool> visited;
vector<int> city;

void dfs(int v, int p = -1) {
    int children = 0;
    visited[v] = true;
    tin[v] = low[v] = timer++;
    bool present = false;

    for (int &to : adj[v]) {
        if (to == p)
            continue;
        
        if (visited[to])
            low[v] = min(low[v], tin[to]);
        else{
            dfs(to, v);
            low[v] = min(low[v], low[to]);
            if (low[to] >= tin[v] && p != -1){
                present = true;
            }
            children++;
        }
    }
    if (p == -1 && children > 1)
        present = true;

    if(present)
        city.pb(v);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    timer  = 0;
    int n, edges;
    cin >> n >> edges;
    adj.resize(n);
    tin.resize(n, -1);
    low.resize(n, -1);
    visited.resize(n, false);
    while(edges--) {
        int a, b;
        cin >> a >> b;
        --a;--b;
        adj[a].pb(b);
        adj[b].pb(a);
    }

    for (int i = 0; i < n; ++i) {
        if (!visited[i]){
            dfs(i);
        }
    }

    cout << city.size() << "\n";
    for (int &x : city){
        cout << ++x << " ";
    }
    cout << "\n";

    return 0;
}