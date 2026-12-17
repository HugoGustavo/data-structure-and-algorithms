#include <bits/stdc++.h>

using namespace std;

void dfsRec(vector<vector<int>>& adj, vector<bool>& visited, int src, vector<int>& res){
    visited[src] = true;
    res.push_back(src);
    for(int i : adj[src])
        if( ! visited[i] )
            dfsRec(adj, visited, i, res);
}

vector<int> dfs(vector<vector<int>>& adj){
    int v = adj.size();
    vector<bool> visited(v, false);
    vector<int> res;
    for(int i = 0; i < v; i++){
        if( ! visited[i] ){
            dfsRec(adj, visited, i, res);
        }
    }

    return res;
}

void addEdge(vector<vector<int>>& adj, int u, int v) {
    adj[u].push_back(v);
    adj[v].push_back(u);
}

int main() {
    int v = 6;
    vector<vector<int>> adj(v);
    
    addEdge(adj, 1, 2);
    addEdge(adj, 0, 3);
    addEdge(adj, 2, 0);
    addEdge(adj, 5, 4);

    vector<int> res = dfs(adj); 
    
    for (auto it : res)
        cout << it << " ";
    cout << endl;

    return 0;
}