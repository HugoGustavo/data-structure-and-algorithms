#include <bits/stdc++.h>

using namespace std;

vector<int> findOrder(vector<vector<int>>& pre, int n){
    vector<vector<int>> adj(n);
    vector<int> indegree(n, 0);
    for(auto& p : pre){
        int u = p[1];
        int v = p[0];
        adj[u].push_back(v);
        indegree[v]++;
    }

    queue<int> q;
    for(int i = 0; i < n; i++){
        if( indegree[i] == 0 ) q.push(i);
    }

    vector<int> order;
    while( ! q.empty() ){
        int u = q.front(); q.pop();
        order.push_back(u);
        for( int v : adj[u] ){
            indegree[v]--;
            if( indegree[v] == 0 ) q.push(v);
        }
    }

    if( order.size() == n ) return order;
    return {};
}

int main(){
    int n = 4;
    vector<vector<int>> pre = {{2, 0}, {2, 1}, {3, 2}};
    vector<int> order = findOrder(pre, n);
    if (order.empty()) {
        cout << "[]\n";
    }
    else{
        for (int task : order){
            cout << task << " ";
        }
        cout << "\n";
    }

    return 0;
}