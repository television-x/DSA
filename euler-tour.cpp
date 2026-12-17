/*
	television-x
*/

/*

first u need to check if the graph is fullly connected or not if not then u will have to check for the euler condition at every component

if:
	odd_degree count > 2
		then there is no euler path and euler circuit
	odd_degree count == 2
		euler path exists
	odd_degree count == 0
		euler circuit exists

*/

#include <bits/stdc++.h>
using namespace std;

class Euler{
private:
	stack<int> st;
	vector<int> path;
	vector<vector<int>> adj;
	
	void dfs(int start){
		st.push(start);
		while(!st.empty()){
			int top_v = st.top();
			if (adj[top_v].size() == 0){
				path.push_back(top_v);
				st.pop();
			}
			else{
				int next_source = adj[top_v].back();
				adj[top_v].pop_back();
				st.push(next_source);
			}
		}
	}
			
public:
	Euler(int start, const vector<vector<int>> &graph){
		adj = graph;
		dfs(start);
		reverse(path.begin(), path.end());   // reverse once, here
	}

	vector<int> euler_path(){
		return path;                         // getter only
	}
};


int main() {
    int V = 5;
    vector<vector<int>> adj(V);
    auto addEdge = [&](int a, int b) {
        adj[a].push_back(b);
    };
    addEdge(0, 1);
    addEdge(1, 2);
    addEdge(2, 0);
    addEdge(1, 3);
    addEdge(3, 4);

    // start = vertex with (out - in) == 1, else any vertex with an edge
    vector<int> indeg(V, 0);
	vector<int> outdeg(V, 0);
    for (int u = 0; u < V; u++){
        for (int w : adj[u]){
			indeg[w]++;
			outdeg[u]++;
		}
	}

    int start = 0;
    for (int i = 0; i < V; i++){
		if (outdeg[i] - indeg[i] == 1){
			start = i;
			break;
		}
	}

    Euler e(start, adj);
    vector<int> result = e.euler_path();

    for (int v : result) cout << v << " ";   // prints: 1 2 0 1 3 4
    cout << "\n";
    return 0;
}