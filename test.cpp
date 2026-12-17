/**
 *      author: television-x
 */

#include <bits/stdc++.h>

using namespace std;


bool dfs(int u, vector<vector<int>> &adj, vector<vector<bool>> &visited, vector<int> &colours){
    visited[u] = true;

    for (int &v : adj[u]){
        if (visited[v]){
            if (colours[v] == colours[u])
                return false;
            else
                continue;
        }else{
            cololurs[v] = 3 - colours[u];
            if (!dfs(v, adj, visited, colours)
                return false;
        }
    }

    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    

    return 0;
}