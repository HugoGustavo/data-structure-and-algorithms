#include <bits/stdc++.h>

using namespace std;

int maxLen(string& s1, string& s2, int k){
    int n = s1.size();
    int cost = 0;
    int len = 0;
    int maxLen = 0;

    for(int i = 0; i < n; i++){
        cost += abs(s1[i] - s2[i]);
        len++;

        if( cost > k ){
            cost -= abs(s1[i-len+1]-s2[i-len+1]);
            len--;
        }

        maxLen = max(maxLen, len);
    }

    return maxLen;
}

int main(){
    string s1 = "abcd", s2 = "bcde";
    int k = 3;
    cout << maxLen(s1, s2, k) << endl;
    return 0;  
}