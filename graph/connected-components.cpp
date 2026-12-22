#include <bits/stdc++.h>

using namespace std;

void dfs(vector<vector<int>>& adj, vector<bool>& visited, int u){
    visited[u] = true;
    for(auto v : adj[u]){
        if( ! visited[v] )
            dfs(adj, visited, v);
    }
}

int countConnected(int numVertices, vector<vector<int>>& edges){
    vector<vector<int>> adj(numVertices);
    for(auto& edge : edges){
        int u = edge[0];
        int v = edge[1];
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    vector<bool> visited(numVertices, false);
    int count = 0;
    for(int i = 0; i < numVertices; i++){
        if( ! visited[i] ){
            dfs(adj, visited, i);
            count++;
        }
    }

    return count;
}

int main()
{
    int V = 7;
    vector<vector<int>> edges = {{0, 1}, {6, 0}, {2, 4}, {2, 3}, {3, 4}};
    cout << countConnected(V, edges) << endl;
    return 0;
}