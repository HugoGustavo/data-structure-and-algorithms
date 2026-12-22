#include <bits/stdc++.h>

using namespace std;

bool dfs(int u, vector<vector<int>>& adj, vector<bool>& visited, int parent){
    visited[u] = true;
    for(int v : adj[u]){
        if( ! visited[v] ){
            if( dfs(v, adj, visited, u) )
                return true;
        } else if( v != parent ){
            return true;
        }
    }

    return false;
}

bool isCycle(vector<vector<int>>& adj){
    int v = adj.size();
    vector<bool> visited(v, false);
    for(int u = 0; u < v; u++){
        if( ! visited[u] && dfs(u, adj, visited, -1) ){
            return true;
        }
    }
    return false;
}

int main(){
    vector<vector<int>> adj = {{1, 2}, {0, 2}, {0, 1, 3}, {2}};
    isCycle(adj) ? cout << "true\n" : cout << "false\n";
    return 0;
}