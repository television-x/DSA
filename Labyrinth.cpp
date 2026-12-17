/**
 *      author: television-x
 */
 
 
 /*
 
 solution explanation : 
 knowledge : 
 
 since we need to find the shortest path and there are no weights then we do bfs
 and we will handle a parent array in order to form the path later
 
 way of defining a data structure (tricky) -> parent (see that)
 
 after parent array help construct the path and reverse it
 
 to print the size take the size of the string;
 
 
 IMPLEMENTATION & CODE CLEANLINESS LEARNING !!
 */

#include <bits/stdc++.h>
#define pb push_back
using namespace std;
#define pb push_back
typedef long long ll;
using pii = pair<int,int>;
int n, m, x, y;

vector<pii> directions {{0,1}, {1,0},{-1,0},{0,-1}};
vector<vector<char>> grid;
string res = "";
queue<pii> q;	// q defintion
vector<vector<pair<pii, char>>> parent;



void bfs(){
	while(!q.empty()) {
		auto s = q.front();
		int i = s.first; int j = s.second;
		q.pop();
		
		for (auto &dir : directions) {
			int newi = i +dir.first;
			int newj = j + dir.second;
			
			if (dir.first == 0 && dir.second == 1){
				if (newi < 0 || newj < 0 || newi >= n || newj >= m || grid[newi][newj] == '#')
					continue;
				
				q.push({newi, newj});
				parent[newi][newj] = {{i,j}, 'R'};
			}
			if (dir.first == 0 && dir.second == -1){
				if (newi < 0 || newj < 0 || newi >= n || newj >= m || grid[newi][newj] == '#')
					continue;
				
				q.push({newi, newj});
				parent[newi][newj] = {{i,j}, 'L'};
			}
			if (dir.first == 1 && dir.second == 0){
				if (newi < 0 || newj < 0 || newi >= n || newj >= m || grid[newi][newj] == '#')
					continue;
				
				q.push({newi, newj});
				parent[newi][newj] = {{i,j}, 'D'};
			}
			if (dir.first == -1 && dir.second == 0){
				if (newi < 0 || newj < 0 || newi >= n || newj >= m || grid[newi][newj] == '#')
					continue;
				
				q.push({newi, newj});
				parent[newi][newj] = {{i,j}, 'U'};
			}
			
			if (grid[newi][newj] == 'B') x = newi, y = newj;
			grid[newi][newj] = '#';
		}
	}
}



void television(){

	cin >> n >> m;
	grid.assign(n, vector<char>(m));
	parent.assign(n, vector<pair<pii, char>>(m, {{-1, -1}, '#'}));
	x = -1;

	for (int i = 0; i < n; ++i) {
		for (int j  = 0; j < m; ++j) {
			cin >> grid[i][j];
			if (grid[i][j] == 'A'){
				q.push({i,j});
				grid[i][j] = '#';
			}
		}
	}
	

	bfs();
	
	if (x != -1){
		int i = x, j = y;
		while (parent[i][j].first.first != -1) {
			res += parent[i][j].second;
			auto p = parent[i][j].first;
			i = p.first;
			j = p.second;
		}
		reverse(res.begin(), res.end());
		
		cout << "YES\n";
		cout << res.size() << "\n";
		cout << res << "\n";
		exit(0);
	}else{
		cout << "NO\n";
		exit(0);
	}
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
	
	television();

    return 0;
}