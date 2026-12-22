#include <bits/stdc++.h>

using namespace std;

bool dfs(int u, vector<vector<int>>& adj, vector<bool>& visited, vector<bool>& recStack){
    if( recStack[u] ) return true;

    if( visited[u] ) return false;

    visited[u] = true;
    
    recStack[u] = true;

    for(int v : adj[u] ){
        if( dfs(v, adj, visited, recStack) )
            return true;
    }

    recStack[u] = false;
    
    return false;
}

bool isCyclic(vector<vector<int>>& adj){
    int v = adj.size();

    vector<bool> visited(v, false);
    vector<bool> recStack(v, false);
    for(int i = 0; i < v; i++){
        if( ! visited[i] && dfs(i, adj, visited, recStack) )
            return true;
    }
    return false;
}

int main() {
    vector<vector<int>> adj = {
        {1},
        {2},
        {0, 3},
        {}
    };

    cout << (isCyclic(adj) ? "true" : "false") << endl;

    return 0;
}