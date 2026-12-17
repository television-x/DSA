/**
 *      author: television-x
 */

#include <bits/stdc++.h>
#define pb push_back
using namespace std;
#define pb push_back
typedef long long ll;


int find(int i, vector<int> parent) {
	if (i == parent[i])
		return i;
	
	return parent[i] = find(parent[i], parent);
}

void union(int x, int y, vector<int> &parent, vector<int> &rank) {
	int x_parent= find(x, parent);
	int y_parent = find(y, parent);
	
	if (rank[x_parent] > rank[y_parent]){
		parent[y_parent] = x_parent;
	}else if(rank[x_parent] < rank[y_parent]) {
		parent[x_parent] = y_parent;
	}else{
		parent[x_parent] = y_parent;
		rank[y_parent] +=1;
	}
}



int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
	
	vector<int> parent(n);
	for (int i = 0; i < n; ++i) {
		parent[i] = i;
	}
	vector<int> rank(n, 0);
	
	// condition for in according to the question
	

    return 0;
}