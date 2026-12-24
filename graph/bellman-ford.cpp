#include <bits/stdc++.h>

using namespace std;

vector<int> bellmanFord(int n, vector<vector<int>>& edges, int src){
    vector<int> distance(n, INT_MAX);
    distance[src] = 0;

    for(int i = 0; i < n; ++i){
        for(auto& edge : edges){
            int u = edge[0];
            int v = edge[1];
            int weight = edge[2];

            if( distance[u] != INT_MAX && distance[u] + weight < distance[v] ){
                if( i == n - 1) return {-1};
                distance[v] = distance[u] + weight;
            }
        }
    }

    return distance;
}

int main() {
    int v = 5;
    vector<vector<int>> edges = {
        {1, 3, 2}, 
        {4, 3, -1},
        {2, 4, 1}, 
        {1, 2, 1},
        {0, 1, 5} 
    };

    int src = 0;
    vector<int> ans = bellmanFord(v, edges, src);
    for (int& dist : ans) 
        cout << dist << " ";
    cout << endl;
    return 0; 
}