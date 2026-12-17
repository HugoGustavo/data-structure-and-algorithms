#include <iostream>
#include <vector>

using namespace std;

bool isInterleave(string& s1, string& s2, string& s3){
    int m = s1.size();
    int n = s2.size();

    if( m + n != s3.size() ) return false;

    vector<vector<bool>> dp(2, vector<bool>(n+1, false));
    dp[0][0] = true;
    for(int j = 1; j <= n; j++)
        dp[0][j] = (s2[j-1] == s3[j-1]) && dp[0][j-1];

    for(int i = 1; i <= m; i++){
        dp[1][0] = (s1[i-1] == s3[i-1]) && dp[0][0];
        for(int j = 1; j <= n; j++){
            int k = i + j - 1;
            dp[1][j] = (s1[i-1] == s3[k] && dp[0][j]) ||
                (s2[j-1] == s3[k] && dp[1][j-1]);
        }

        for(int j = 0; j <= n; j++){
            dp[0][j] = dp[1][j];
            dp[1][j] = false;
        }
    }

    return dp[0][n];
}

int main()
{
    string s1 = "AAB";
    string s2 = "AAC";
    string s3 = "AAAABC";

    cout << (isInterleave(s1, s2, s3) ? "true" : "false") << endl;
    return 0;
}