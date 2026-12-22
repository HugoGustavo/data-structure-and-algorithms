#include <bits/stdc++.h>

using namespace std;

bool isSafe(int i, int j, int m, int n){
    if( i < 0 || i >= m || j < 0 || j >= n ) return false;
    return true;
}

int orangeRot(vector<vector<int>>& mat){
    int m = mat.size();
    int n = mat[0].size();

    queue<pair<int, int>> q;
    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            if( mat[i][j] == 2 ) q.push({i, j});
        }
    }

    vector<vector<int>> directions = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};
    int elapsedTime = 0;
    while( ! q.empty() ){
        int size = q.size();
        bool gotRotten = false;

        for(int i = 0; i < size; i++){
            auto [x, y] = q.front(); q.pop();
            for(auto dir: directions){
                int xx = x + dir[0];
                int yy = y + dir[1];
                if( isSafe(xx, yy, m, n) && mat[xx][yy] == 1 ){
                    mat[xx][yy] = 2;
                    q.push({xx, yy});
                    gotRotten = true;
                }
            }

            if( gotRotten ) elapsedTime++;
        }
    }

    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            if( mat[i][j] == 1 ) return -1;
        }
    }

    return elapsedTime;
}

int main(){
    vector<vector<int>> mat = {
        {2, 1, 0, 2, 1},
        {1, 0, 1, 2, 1},
        {1, 0, 0, 2, 1}
    };
    cout << orangeRot(mat);
    return 0;
}