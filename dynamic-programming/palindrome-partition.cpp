#include <bits/stdc++.h>

using namespace std;

bool isPalindrome(string& s, int i, int j){
    while( i < j ){
        if( s[i++] != s[j--] ) return false;
    }

    return true;
}

int palPartitionRec(string& s, int i, int j, vector<vector<int>>& memo){
    if( memo[i][j] != -1 ){
        return memo[i][j];
    }

    if( i >= j || isPalindrome(s, i, j) ){
        memo[i][j] = 0;
        return memo[i][j];
    }

    int res = INT_MAX;

    for(int k = i; k < j; k++){
        int cuts =  1 + palPartitionRec(s, i, k, memo) + palPartitionRec(s, k+1, j, memo);
        res = min(res, cuts);
    }

    memo[i][j] = res;
    
    return res;
}

int palPartition(string &s) {
  	int n = s.size();
  	vector<vector<int>> memo(n, vector<int> (n, -1));
  	return palPartitionRec(s, 0, n - 1, memo);
}

int main() {
    string s = "geek";
    cout << palPartition(s) << endl;
    return 0;
}