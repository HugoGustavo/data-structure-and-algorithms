#include <bits/stdc++.h>

using namespace std;

void bfsConnected(vector<vector<int>>& adj, int src, vector<bool>& visited, vector<int>& res){
    queue<int> q;
    visited[src] = true;
    q.push(src);

    while( ! q.empty() ){
        int curr = q.front(); q.pop();
        res.push_back(curr);

        for(int x : adj[curr]){
            if( ! visited[x] ){
                visited[x] = true;
                q.push(x);
            }
        }
    }
}

vector<int> bfs(vector<vector<int>>& adj){
    int v = adj.size();
    vector<bool> visited(v, false);
    vector<int> res;

    for(int i = 0; i < v; i++){
        if( ! visited[i] )
            bfsConnected(adj, i, visited, res);
    }

    return res;
}

int main(){
    int v = 6;
    vector<vector<int>> adj(v);

    adj[1].push_back(2);
    adj[2].push_back(1);

    adj[2].push_back(0);
    adj[0].push_back(2);

    adj[0].push_back(3);
    adj[3].push_back(0);

    adj[4].push_back(5);
    adj[5].push_back(4);

    vector<int> res = bfs(adj);
    for (int i : res)
        cout << i << " ";
    cout << endl;

    return 0;
}