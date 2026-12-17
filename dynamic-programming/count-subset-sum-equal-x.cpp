#include <bits/stdc++.h>

using namespace std;

int perfectSum(vector<int>& arr, int target){
    int n = arr.size();

    vector<vector<int>> dp(2, vector<int>(target+1, 0));

    dp[0][0] = 1;
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= target; j++){
            dp[1][j] = dp[0][j];
            if( arr[i-1] <= j ){
                dp[1][j] += dp[0][j - arr[i-1] ];
            }
        }

        for(int j = 1; j <= target; j++){
            dp[0][j] = dp[1][j];
            dp[1][j] = 0;
        }
    }

    return dp[0][target];
}

int main() {
    vector<int> arr = {35, 2, 8, 22};
    int target = 0;
    cout << perfectSum(arr, target) << endl;
    return 0;
}