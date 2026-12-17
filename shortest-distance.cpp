/**
 *      author: television-x
 */

#include <bits/stdc++.h>
#define pb push_back
using namespace std;
#define pb push_back
typedef long long ll;

/*
why we not using the dijkstra 
what is the flaw in it :
1. cant work with negative edge weights;
2. cant detect negative cycle in graphs; (take a cycle and calculte its total edge weights)
										 (if its negative then its negative cycle)		
*/

class Dijkstra {
public:
	using pii = pair<int,int>;
	vector<int> d;
	vector<int> p;
	// we dont need visited vector in this !
	
	void dijkstra(int V, vector<vector<pii>> &adj, int src){
		d.assign(V, INT_MAX);
		p.assign(V, -1);
		
		set<pii> q;
		d[src] = 0;
		
		q.insert({0, src});
		
		while(!q.empty()) {
			
			auto v = q.begin()->second;
			q.erase(q.begin());
			
			for (auto &edge : adj[v]) {
				int to = edge.first;
				int len = edge.second;
				
				if (d[v] + len < d[to]) {
					q.erase({d[to], to});
					d[to] = d[v] + len;
					p[to] = v;
					q.insert({d[to], to});
				}
			}
		}
	}
	
	vector<int> pathConstruct(int s, int t) {
		vector<int> path;
		
		if (d[t] == INT_MAX)
			return path;
		
		for (int v = t; v!=s; v = p[v]) {
			path.pb(v);
		}
		path.pb(s);
		reverse(begin(path), end(path));
		
		return path;
	}
};


class BellmanFord {
public:
	vector<int> d;
	
	vector<int> bellman(int V, vector<vector<int>> &edges, int src) {
		
		d.assign(V, INT_MAX); // initialise distance vector;
		d[src] = 0;
		
		for (int count = 1; count <= V - 1; count += 1) {
			
			for (auto &edge: edges) {
				int u = edge[0];
				int v = edge[1];
				int wt = edge[2];
				
				if (d[u] != INT_MAX && d[u] + wt < d[v]){
					d[v] = d[u] + wt;
				}
			}
		}
		
		// now to detect cycle;
		for (auto &edge: edges){
			int u = edge[0];
			int v = edge[1];
			int wt = edge[2];
			
			if (d[u] != INT_MAX && d[u] + wt < d[v])
				return {INT_MAX};
		}
		
		return d;
	}
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
	
	

    return 0;
}