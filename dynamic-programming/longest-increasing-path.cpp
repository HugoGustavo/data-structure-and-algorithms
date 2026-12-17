#include <bits/stdc++.h>

using namespace std;

int longestPath(int i, int j, vector<vector<int>>& matrix, vector<vector<int>>& memo){
    if( memo[i][j] != -1 ) return memo[i][j];

    int ans = 1;
    
    vector<vector<int>> dir = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

    for(auto d : dir){
        int x = i + d[0];
        int y = j + d[1];

        if( 0 <= x && x < matrix.size() && 0 <= y && y < matrix[0].size() && matrix[x][y] == matrix[i][j]+1){
            ans = max(ans, 1 + longestPath(x, y, matrix, memo));
        }
    }

    memo[i][j] = ans;

    return ans;
}

int longestIncreasingPath(vector<vector<int>>& matrix){
    int ans = 0;
    int m = matrix.size();
    int n = matrix[0].size();
    vector<vector<int>> memo(m, vector<int>(n, -1));
    for(int i = 0; i < matrix.size(); i++){
        for(int j = 0; j < matrix[0].size(); j++){
            int val = longestPath(i, j, matrix, memo);
            ans = max(ans, val);
        }
    }

    return ans;
}

int main() {
    vector<vector<int>> matrix = {
        {1, 2, 9},
        {5, 3, 8},
        {4, 6, 7}
    };
    cout << longestIncreasingPath(matrix) << endl;

    return 0;
}