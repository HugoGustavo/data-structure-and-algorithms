#include <iostream>
#include <vector>

using namespace std;

int longestCommonSubsequence(string& s1, string& s2){
    int m = s1.length();
    int n = s2.length();

    vector<vector<int>> dp(2, vector<int>(n+1, 0));
    
    for(int i = 1; i <= m; i++){
        for(int j = 1; j <= n; j++){
            if( s1[i-1] == s2[j-1] ){
                dp[1][j] = dp[0][j-1] + 1;
            } else{
                dp[1][j] = max(dp[0][j], dp[1][j-1]);
            }
        }

        for(int j = 1; j <= n; j++){
            dp[0][j] = dp[1][j];
            dp[1][j] = 0;
        }
    }

    return dp[0][n];
}

int main() {
    string s1 = "AGGTAB";
    string s2 = "GXTXAYB";
    cout << longestCommonSubsequence(s1, s2) << endl;
    return 0;
}