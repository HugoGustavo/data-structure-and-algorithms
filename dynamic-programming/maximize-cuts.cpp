#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int maximizeCuts(int n, int x, int y, int z){
    vector<int> arr = {x, y, z};
    vector<int> dp(n + 1, 0);

    for(int i = 1; i <= n; i++){
        for(int j = 0; j < 3; j++){
            if( i == arr[j] || ( i > arr[j] && dp[i - arr[j]] > 0) )
                dp[i] = max(dp[i-arr[j]]+1, dp[i]);
        }
    }

    return dp[n];
}

int main(){
    int n = 4;
    int x = 2, y = 1, z = 1;
    cout << maximizeCuts(n, x, y, z) << endl;
    return 0;
}