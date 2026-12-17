#include <iostream>
#include <vector>
#include <numeric>

using namespace std;

int findTotalWays(vector<int>& arr, int target){
    int totalSum = accumulate(arr.begin(), arr.end(), 0);
    vector<vector<int>> dp(2, vector<int>(2*totalSum+1, 0));
    dp[0][totalSum] = 1;

    for(int i = 1; i <= arr.size(); i++){
        for(int j = 0; j <= 2*totalSum; j++){
            if( j + arr[i-1] <= 2*totalSum )
                dp[1][j + arr[i-1]] += dp[0][j];
            
            if( j - arr[i-1] >= 0 )
                dp[1][j - arr[i-1]] += dp[0][j];
        
        }

        for(int j = 1; j <= 2*totalSum; j++){
            dp[0][j] = dp[1][j];
            dp[1][j] = 0;
        }

    }

    return dp[0][target + totalSum];
}

int main() {
    vector<int> arr = {1 , 1 , 1 , 1 , 1};
    int target = 3;
    cout << findTotalWays(arr , target) << endl;
    return 0;
}