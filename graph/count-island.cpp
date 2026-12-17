#include <bits/stdc++.h>

using namespace std;

bool isSafe(vector<vector<char>>& grid, int i, int j, vector<vector<bool>>& visited){
    int m = grid.size();
    int n = grid[0].size();

    if( i < 0 || i >= m || j < 0 || j >= n || visited[i][j] || grid[i][j] != 'L' )
        return false;

    return true;
}

void dfs(vector<vector<char>>& grid, int i, int j, vector<vector<bool>>& visited){
    visited[i][j] = true;

    vector<int> dr = {-1, -1, -1, 0, 0, 1, 1, 1};
    vector<int> dc = {-1, 0, 1, -1, 1, -1, 0, 1};

    for(int k = 0; k < 8; k++){
        int ii = i + dr[k];
        int jj = j + dc[k];
        if( isSafe(grid, ii, jj, visited) )
            dfs(grid, ii, jj, visited);
    }
}

int countIslands(vector<vector<char>>& grid){
    int m = grid.size();
    int n = grid[0].size();

    vector<vector<bool>> visited(m, vector<bool>(n, false));
    int res = 0;

    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            if(grid[i][j] == 'L' && !visited[i][j]){
                dfs(grid, i, j, visited);
                res++;
            }
        }
    }

    return res;
}

int main(){
    vector<vector<char>> grid = {
        {'L', 'W', 'W', 'W', 'W'},
        {'W', 'L', 'W', 'W', 'L'},
        {'L', 'W', 'W', 'L', 'L'},
        {'W', 'W', 'W', 'W', 'W'},
        {'L', 'W', 'L', 'L', 'W'}
    };

    cout << countIslands(grid) << endl;

    return 0;
}