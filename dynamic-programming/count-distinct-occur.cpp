#include <iostream>
#include <vector>
#include <string>

using namespace std;

int subseqCount(string& pattern, string& text){
    int m = pattern.length();
    int n = text.length();

    if( m > n ) return 0;

    vector<vector<int>> dp(2, vector<int>(n+1, 0));
    for(int j = 0; j <= n; j++) dp[0][j] = 1;

    for(int i = 1; i <= m; i++){
        for(int j = 1; j <= n; j++){
            if( pattern[i-1] != text[j-1] ){
                dp[1][j] = dp[1][j-1];
            } else {
                dp[1][j] = dp[1][j-1] + dp[0][j-1];
            }
        }

        dp[0][0] = 0;
        for(int j = 1; j <= n; j++){
            dp[0][j] = dp[1][j];
            dp[1][j] = 0;
        }
    }

    return dp[0][n];
}

int main(){
    string pat = "aba";
    string txt = "abba";
    cout << subseqCount(pat, txt) << endl;
    return 0;
}