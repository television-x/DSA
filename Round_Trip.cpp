/**
 *      author: television-x
 */
 
// cycle detection and print the cycle -> undirected graph

#include <bits/stdc++.h>
#define pb push_back
using namespace std;
#define pb push_back
typedef long long ll;
using pii = pair<int,int>;
vector<vector<int>> adj;
vector<bool>visited;

int n, m;
vector<int> parent;

int cycle_start = -1, cycle_end = -1;
bool dfs(int source, int p){
	visited[source] = true;
	
	for (int &u : adj[source]) {
		if (u == p)
			continue;
		
		if (visited[u]){
			cycle_start = u;
			cycle_end = source;
			return true;
		}
		parent[u] = source;
		
		if(dfs(u, source))
			return true;
	}
	
	return false;
}


void television() {
	cin >> n >> m;
	adj.resize(n);
	visited.assign(n, false);
	parent.assign(n, -1);
	
	while(m--){
		int u, v;
		cin >> u >> v; --u; --v;
		adj[u].pb(v);
		adj[v].pb(u);
	}
	
	bool yes = false;
	
	for (int i = 0; i < n; ++i){
		if (!visited[i] && dfs(i,-1)){
			yes = true;
			break;
		}
	}
	
	if (yes){
		vector<int> path;
		path.push_back(cycle_start+1);
		
		for (int i = cycle_end; i != cycle_start; i = parent[i]) {
			path.pb(i+1);
		}
		path.push_back(cycle_start+1);
		reverse(begin(path), end(path));
		
		cout << path.size() << "\n";
		for (int &x : path){
			cout << x << " ";
		}
		cout << "\n";
		
	}else{
		cout << "IMPOSSIBLE\n";
	}
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
	
	television();

    return 0;
}
