#include <iostream>
#include <vector>
#include <numeric>

using namespace std;

bool equalPartition(vector<int>& arr){
    int sum = accumulate(arr.begin(), arr.end(), 0);
    if( ( sum & 1 ) != 0 ) return false;
    sum = sum >> 1;
    int n = arr.size();
    vector<vector<bool>> dp(2, vector<bool>(sum+1, false));

    dp[0][0] = true;
    for(int i = 1; i <=n ; i++){
        for(int j = 1; j <= sum; j++){
            if( arr[i-1] > j ){
                dp[1][j] = dp[0][j];
            } else {
                dp[1][j] = dp[0][j] || dp[0][j-arr[i-1]];
            }
        }

        dp[0][0] = true;
        for(int j = 1; j <= sum; j++){
            dp[0][j] = dp[1][j];
            dp[1][j] = false;
        }
    }

    return dp[0][sum];

}

int main() {
    vector<int> arr = { 1, 5, 11, 5};
    if (equalPartition(arr)) {
        cout << "True" << endl;
    }else{
        cout << "False" << endl;
    }
    return 0;
}