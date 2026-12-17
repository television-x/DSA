#include<iostream>
using namespace std;

const int MAXN = 1000005;
const int MAXM = 1000005;


int grid[MAXN][MAXM];
int n, m;
vector<vector<bool>> visited;


int floodfill(int row, int col, char ch1, char ch2){
	
	if (row < 0 || row >= n || col <0 || col >= m) {
		return 0;
	}
	
	if (grid[row][col])
	
}

int main(){
	
	cin >> n >> m;
	visited.resize(n, vector<int>(m, false));
	
	for (int i = 0; i < n; ++i) { // grid input;
		for (int j = 0; j < m; ++j){
			cin >> grid[i][j];
		}
	}
	
	return 0;
}