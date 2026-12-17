#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int maxSquare(vector<vector<int>>& mat){
    int m = mat.size();
    int n = mat[0].size();

    vector<vector<int>> dp(2, vector<int>(n+1, 0));
    int maxSide = 0;

    for(int i = m - 1; i >= 0; i--){
        for(int j = n - 1; j >= 0; j--){
            if( mat[i][j] ){
                dp[0][j] = 1 + min({dp[0][j+1], dp[1][j], dp[1][j+1]});
                maxSide = max(maxSide, dp[0][j]);
            }
        }

        for(int j = 0; j <= n; j++){
            dp[1][j] = dp[0][j];
            dp[0][j] = 0;
        }
    }

    return maxSide;
}

int main() {
    vector<vector<int>> mat = {{0, 1, 1, 0, 1},
                               {1, 1, 0, 1, 0},
                               {0, 1, 1, 1, 0},
                               {1, 1, 1, 1, 0},
                               {1, 1, 1, 1, 1},
                               {0, 0, 0, 0, 0}};
    cout << maxSquare(mat) << endl;
    return 0;
}