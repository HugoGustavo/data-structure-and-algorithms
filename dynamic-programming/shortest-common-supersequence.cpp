#include <iostream>
#include <vector>

using namespace std;

int minSuperSeq(string& s1, string& s2){
    int m = s1.size();
    int n = s2.size();

    vector<vector<int>> dp(2, vector<int>(n+1));
    for(int j = 0; j <= n; j++) dp[0][j] = j;

    for(int i = 1; i <= m; i++){
        dp[1][0] = i;
        for(int j = 1; j <= n; j++){
            if( s1[i-1] == s2[j-1] ){
                dp[1][j] = 1 + dp[0][j-1];
            } else {
                dp[1][j] = 1 + min(dp[0][j], dp[1][j-1]);
            }
        }

        for(int j = 0; j <= n; j++){
            dp[0][j] = dp[1][j];
            dp[1][j] = 0;
        }

    }

    return dp[0][n];

}

int main() {
    string s1 = "AGGTAB";
    string s2 = "GXTXAYB";
    int res = minSuperSeq(s1, s2);
    cout << res << endl;
    return 0;
}