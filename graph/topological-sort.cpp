#include <bits/stdc++.h>

using namespace std;

vector<int> topologicalSort(vector<vector<int>>& adj){
    int n = adj.size();
    vector<int> indegree(n, 0);
    
    for(int u = 0; u < n; u++){
        for(int v : adj[u]) indegree[v]++;
    }

    queue<int> q;
    for(int u = 0; u < n; u++){
        if( indegree[u] == 0 ) q.push(u);
    }

    vector<int> res;
    while( ! q.empty() ){
        int u = q.front(); q.pop();
        res.push_back(u);
        for(int v : adj[u]){
            indegree[v]--;
            if( indegree[v] == 0 ) q.push(v);
        }
    }

    return res;
}

void addEdge(vector<vector<int>>& adj, int u, int v) {
    adj[u].push_back(v);
}

int main() {
    int n =6;
    vector<vector<int>> adj(n);
    
    addEdge(adj, 0, 1);
    addEdge(adj, 1, 2);
    addEdge(adj, 2, 3);
    addEdge(adj, 4, 5);
    addEdge(adj, 5, 1);
    addEdge(adj, 5, 2);

    vector<int> res = topologicalSort(adj);
    for (int vertex : res)
        cout << vertex << " ";
    cout << endl;
}