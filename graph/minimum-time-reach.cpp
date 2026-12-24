#include <bits/stdc++.h>

using namespace std;

int findDelayTime(vector<vector<vector<int>>>& adj, int src){
    int n = adj.size();

    priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>> pq;

    vector<int> distance(n, INT_MAX);
    vector<bool> visited(n, false);

    pq.push({0, src});
    distance[src] = 0;

    while( ! pq.empty() ){
        int u = pq.top()[1];
        pq.pop();

        if( visited[u] ) continue;

        visited[u] = true;

        for(auto& it : adj[u]){
            int v = it[0];
            int w = it[1];
            if( distance[v] > distance[u] + w ){
                distance[v] = distance[u] + w;
                pq.push({distance[v], v});
            }
        }
    }

    int ans = 0;
    for(int& d : distance){
        if( d == INT_MAX ) return -1;
        ans = max(ans, d);
    }

    return ans;
}

int main() {
    int n = 3;
    vector<vector<vector<int>>> adj = {
        {{2, 1}, {1, 4}},
        {},
        {{1, 2}}
    };

    int src = 0;
    cout << findDelayTime(adj, src) << endl;

    return 0;
}