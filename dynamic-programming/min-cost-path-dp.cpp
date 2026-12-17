#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int minCost(vector<vector<int>>& cost){
    int m = cost.size();
    int n = cost[0].size();

    vector<vector<int>> dp(2, vector<int>(n, 0));
    dp[0][0] = cost[0][0];
    for(int j = 1; j < n; j++){
        dp[0][j] = dp[0][j-1] + cost[0][j];
    }

    for(int i = 1; i < m; i++){
        dp[1][0] = dp[0][0] + cost[i][0];
        for(int j = 1; j < n; j++){
            dp[1][j] = cost[i][j] + min({ dp[0][j], dp[0][j-1], dp[1][j-1] });
        }

        for(int j = 0; j < n; j++){
            dp[0][j] = dp[1][j];
            dp[1][j] = 0;
        }
    }

    return dp[0][n-1];
}

int main() {
    vector<vector<int>> cost = {{1, 2, 3}, {4, 8, 2}, {1, 5, 3}};
    cout << minCost(cost) << endl;
    return 0;
}