#include <bits/stdc++.h>

using namespace std;

bool isSubsetSum(vector<int>& arr, int sum){
    int n = arr.size();

    vector<vector<bool>> dp(2, vector<bool>(sum+1, false));
    dp[0][0] = dp[1][0] = true;

    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= sum; j++){
            if ( arr[i-1] > j ){
                dp[1][j] = dp[0][j];
            } else {
                dp[1][j] = dp[0][j] || dp[0][j-arr[i-1]];
            }
        }

        dp[0][0] = dp[1][0] = true;
        for(int j = 1; j <= sum; j++){
            dp[0][j] = dp[1][j];
            dp[1][j] = false;
        }
    }

    return dp[0][sum];
}

int main() {
    vector<int> arr = {3, 34, 4, 12, 5, 2};
    int sum = 9;
    if (isSubsetSum(arr, sum))
        cout << "True" << endl;
    else
        cout << "False" << endl;
    return 0;
}