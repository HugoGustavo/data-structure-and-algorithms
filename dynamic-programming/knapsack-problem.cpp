#include <vector>
#include <iostream>

using namespace std;

int knapsack(int W, vector<int>& val, vector<int>& wt){
    vector<vector<int>> dp(2, vector<int>(W+1, 0));

    dp[0][0] = dp[1][0] = 0;

    for(int i = 1; i <= wt.size(); i++){
        for( int j = 1; j <= W; j++){
            int pick = 0;
            if( wt[i-1] <= j ){
                pick = val[i-1] + dp[0][j - wt[i-1]];
            }        
            int notPick = dp[0][j];
            dp[1][j] = max(pick, notPick);
        }

        dp[0][0] = dp[1][0] = 0;
        for(int j = 1; j <= W; j++){
            dp[0][j] = dp[1][j];
            dp[1][j] = 0;
        }
    }

    return dp[0][W];
}

int main() {
    vector<int> val = {1, 2, 3};
    vector<int> wt = {4, 5, 1};
    int W = 4;
    cout << knapsack(W, val, wt) << endl;
    return 0;
}