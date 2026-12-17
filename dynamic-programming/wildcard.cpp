#include <bits/stdc++.h>

using namespace std;

bool wildCard(string& text, string& pattern){
    int m = text.length();
    int n = pattern.length();

    vector<vector<bool>> dp(2, vector<bool>(n+1, false));
    dp[0][0] = true;

    for(int i = 1; i <= m; i++){
        for(int j = 1; j <= n; j++){
            if( i == 0 ){
                dp[1][j] = ((j > 0) ? dp[1][j - 1] : true) && (pattern[j-1] == '*');
            } else if( pattern[j-1] == '?' || text[i-1] == pattern[j-1] ) {
                dp[1][j] = dp[0][j-1];
            } else if( pattern[j-1] == '*' ){
                dp[1][j] = dp[0][j] || dp[1][j-1];
            }
        }

        for(int j = 0; j <= n; j++ ){
            dp[0][j] = dp[1][j];
            dp[1][j] = false;
        }
    }

    return dp[0][n];
}

int main() {
    string txt = "abcde";
    string pat = "a?c*";
    bool match = wildCard(txt, pat);
    cout << (match ? "true" : "false") << endl;
}