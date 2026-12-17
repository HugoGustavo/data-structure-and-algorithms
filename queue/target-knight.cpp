#include <bits/stdc++.h>

using namespace std;

int minStepToReachTarget(vector<int>& knightPos, vector<int>& targetPos, int n){
    int x = knightPos[0] - 1;
    int y = knightPos[1] - 1;
    int tx = targetPos[0] - 1;
    int ty = targetPos[1] - 1;

    int dx[] = {2, 2, -2, -2, 1, 1, -1, -1};
    int dy[] = {1, -1, 1, -1, 2, -2, 2, -2};

    queue<vector<int>> q;
    vector<vector<bool>> visited(n, vector<bool>(n, false));

    q.push({x, y, 0});
    visited[x][y] = true;

    while( ! q.empty() ){
        vector<int> position = q.front(); q.pop();
        int x = position[0];
        int y = position[1];
        int steps = position[2];

        if( x == tx && y == ty ) return steps;
        
        for(int i = 0; i < 8; i++){
            int nx = x + dx[i];
            int ny = y + dy[i];

            if( 0 <= nx && nx < n && 0 <= ny && ny < n && !visited[nx][ny] ){
                visited[nx][ny] = true;
                q.push({nx, ny, steps+1});
            }
        }
    }

    return -1;
}

int main(){
    int n = 6;

    vector<int> knightPos = {4, 5};
    vector<int> targetPos = {1, 1};

    cout << minStepToReachTarget(knightPos, targetPos, n) << endl;

    return 0;
}