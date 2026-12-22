#include <bits/stdc++.h>

using namespace std;

bool dfs(int u, int set, vector<int>& color, vector<vector<int>>& adj){
    color[u] = set;

    for(int v : adj[u]){
        if( color[v] == -1 ){
            if( ! dfs(v, 1 - set, color, adj) ){
                return false;
            }
        } else if( color[v] == set ) {
            return false;
        }
    }

    return true;
}

bool isBipartite(vector<vector<int>>& adj){
    int v = adj.size();

    vector<int> color(v, -1);
    for(int i = 0; i < v; i++){
        if( color[i] == -1 ){
            if( ! dfs(i, 0, color, adj) ){
                return false;
            }
        }
    }

    return true;
}

int main(){
    vector<vector<int>> adj = {{1}, {0, 2}, {1}};
    if (isBipartite(adj))
        cout << "true";
    else
        cout << "false";
    cout << endl;
    return 0;
}