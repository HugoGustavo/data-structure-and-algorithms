#include <bits/stdc++.h>

using namespace std;

void floydWarshall(vector<vector<int>>& distance){
    int v = distance.size();
    for(int k = 0; k < v; k++){
        for(int i = 0; i < v; i++){
            for(int j = 0; j < v; j++){
                if( distance[i][k] != INT_MAX && distance[k][j] != INT_MAX){
                    distance[i][j] = min(
                        distance[i][j],
                        distance[i][k] + distance[k][j]
                    );
                }
            }
        }
    }
}

int main() {
    vector<vector<int>> dist = {
        {0, 4, INT_MAX, 5, INT_MAX},
        {INT_MAX, 0, 1, INT_MAX, 6},
        {2, INT_MAX, 0, 3, INT_MAX},
        {INT_MAX, INT_MAX, 1, 0, 2},
        {1, INT_MAX, INT_MAX, 4, 0}
    };

    floydWarshall(dist);
    
    for(int i = 0; i < dist.size(); i++) {
        for(int j = 0; j < dist.size(); j++) {
            cout<<dist[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}