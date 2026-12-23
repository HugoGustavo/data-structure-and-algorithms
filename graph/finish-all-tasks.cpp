#include <bits/stdc++.h>

using namespace std;

bool preRequisiteTasks(vector<vector<int>>& adj){
    int n = adj.size();
    vector<int> indegree(n, 0);

    for(int u = 0; u < n; u++){
        for(int v : adj[u] ) indegree[v]++;
    }

    queue<int> q;
    for(int u = 0; u < n; u++){
        if( indegree[u] == 0 ) q.push(u);
    }

    int completed = 0;
    while( ! q.empty() ){
        int u = q.front(); q.pop();
        completed++;
        for(int v : adj[u]){
            indegree[v]--;
            if( indegree[v] == 0 ) q.push(v);
        }
    }

    return completed == n;
}

vector<vector<int>> buildAdj(vector<vector<int>>& edges, int n){
    vector<vector<int>> adj(n);
    for(auto& edge : edges){
        int u = edge[0];
        int v = edge[1];
        adj[u].push_back(v);
    }

    return adj;
}

int main(){
    int n = 4;
    vector<vector<int>> edges = {{1, 0}, {2, 1}, {3, 2}};
    vector<vector<int>> adj = buildAdj(edges, n);
    cout << (preRequisiteTasks(adj) ? "true" : "false") << endl;

    return 0;
}