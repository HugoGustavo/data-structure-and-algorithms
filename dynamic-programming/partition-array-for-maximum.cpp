#include<bits/stdc++.h>

using namespace std;

int maxPartitionSum(vector<int>& arr, int k){
    int n = arr.size();

    vector<int> dp(n+1, 0);

    for(int i = 1; i <= n; i++){
        int currMax = 0;
        int best = 0;

        for(int j = 1; j <= k && i - j >= 0; j++){
            currMax = max(currMax, arr[i-j]);

            best = max(best, dp[i-j] + currMax * j);

        }

        dp[i] = best;
    }

    return dp[n];
}

int main() {

    vector<int> arr = {4, 1, 2, 3};
    int k = 2;

    cout << maxPartitionSum(arr, k) << endl;

    return 0;
}