#include <bits/stdc++.h>

using namespace std;

bool evaluate(int b1, int b2, char op){
    if( op == '&' ) return b1 & b2;
    else if ( op == '|' ) return b1 | b2;
    return b1 ^ b2;
}

int countRecur(int i, int j, int req, string& s, vector<vector<vector<int>>>& dp){
    if( i == j ) 
        return ( req == (s[i] == 'T') ) ? 1 : 0;

    if( dp[i][j][req] != -1 )
        return dp[i][j][req];

    int ans = 0;
    for(int k = i + 1; k < j; k += 2){
        int leftTrue = countRecur(i, k-1, 1, s, dp);
        int leftFalse = countRecur(i, k-1, 0, s, dp);

        int rightTrue = countRecur(k+1, j, 1, s, dp);
        int rightFalse = countRecur(k+1, j, 0, s, dp);

        if( evaluate(1, 1, s[k]) == req )
            ans += leftTrue * rightTrue;

        if( evaluate(1, 0, s[k]) == req )
            ans += leftTrue * rightFalse;

        if( evaluate(0, 1, s[k]) == req )
            ans += leftFalse * rightTrue;

        if( evaluate(0, 0, s[k]) == req )
            ans += leftFalse * rightFalse;
    
    }

    return dp[i][j][req] = ans;
}

int countWays(string& s){
    int n = s.length();
    vector<vector<vector<int>>> dp(n, vector<vector<int>>(n, vector<int>(2, -1)));
    return countRecur(0, n-1, 1, s, dp);
}

int main(){
    string s = "T|T&F^T";
    cout << countWays(s) << endl;
    return 0;
}