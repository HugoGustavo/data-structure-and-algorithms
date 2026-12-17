#include <iostream>
#include <vector>

using namespace std;

int uniquePaths(vector<vector<int>>& grid){
    int m = grid.size();
    int n = grid[0].size();

    if( grid[0][0] == 1 || grid[m-1][n-1] == 1)
        return 0;

    vector<vector<int>> dp(2, vector<int>(n, 0));
    
    dp[1][n-1] = 1;
    for(int j = n-2; j >= 0; j--){
        if( grid[m-1][j] == 1 ) break;
        dp[1][j] = 1;
    }

    for(int i = m - 2; i >=0; i--){
        if( grid[i][m-1] == 0 ) dp[0][n-1] = 1;

        for(int j = n - 2; j >= 0; j--){
            if( grid[i][j] == 1 ) continue;
            dp[0][j] = dp[1][j] + dp[1][j+1];
        }

        for(int j = n - 1; j >= 0; j--){
            dp[1][j] = dp[0][j];
            dp[0][j] = 0;
        }
    }

    return dp[1][0];

}

int main() {
    vector<vector<int>> grid = {
        { 0, 0, 0 },
        { 0, 1, 0 },
        { 0, 0, 0 }
    };
    
    cout << uniquePaths(grid) << endl;
    
    return 0;
}