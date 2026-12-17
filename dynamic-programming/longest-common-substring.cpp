#include <iostream>
#include <string>
#include <vector>

using namespace std;

int longCommonSubstring(string& s1, string& s2){
    int m = s1.length();
    int n = s2.length();

    vector<vector<int>> dp(2, vector<int>(n+1, 0));
    int res = 0;
    for(int i = 1; i <= m; i++){
        for(int j = 1; j <= n; j++){
            if( s1[i-1] == s2[j-1] ){
                dp[1][j] = dp[0][j-1] + 1;
                res = max(res, dp[1][j]);
            } else {
                dp[1][j] = 0;
            }
        }

        for(int j = 1; j <= n; j++){
            dp[0][j] = dp[1][j];
            dp[1][j] = 0;
        }
    }

    return res;
}

int main() {
    string s1 = "GeeksforGeeks";
    string s2 = "GeeksQuiz";
    cout << longCommonSubstring(s1, s2) << endl;
    return 0;
}