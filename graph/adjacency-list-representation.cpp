#include <bits/stdc++.h>

using namespace std;

vector<vector<int>> createGraph(int numVertices, vector<vector<int>>& edges){
    vector<vector<int>> adj(numVertices);

    for(auto& it : edges){
        int u = it[0];
        int v = it[1];
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    return adj;
}

int main() {
    int numVertices = 3;

    vector<vector<int>> edges = { {0, 1}, {0, 2}, {1, 2} };
    vector<vector<int>> adj = createGraph(numVertices, edges);

    cout << "Adjacency List Representation: " << endl;
    for (int i = 0; i < numVertices; i++) {
        cout << i << ": "; 
        for (int j : adj[i]) {
            cout << j << " "; 
        }
        cout << endl; 
    }

    return 0;
}