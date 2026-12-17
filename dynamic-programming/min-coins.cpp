#include <bits/stdc++.h>

using namespace std;

int minCoins(vector<int>& coins, int sum){
    vector<vector<int>> dp(2, vector<int>(sum+1, 0));

    for(int i = coins.size()-1; i >= 0; i--){
        for(int j = 1; j <= sum; j++){
            dp[0][j] = INT_MAX;
            int take = INT_MAX;
            int noTake = INT_MAX;

            if( coins[i] <= j ){
                take = dp[0][j-coins[i]];
                if( take != INT_MAX ) take++;
            }

            if( i + 1 < coins.size() )
                noTake = dp[1][j];

            dp[0][j] = min(take, noTake);
        }

        for(int j = 1; j <= sum; j++){
            dp[1][j] = dp[0][j];
            dp[0][j] = INT_MAX;
        }
    }

    return dp[1][sum] == INT_MAX ? -1 : dp[1][sum];
}

int main()
{
    vector<int> coins = {9, 6, 5, 1};
    int sum = 19;
    cout << minCoins(coins, sum) << endl;
    return 0;
}