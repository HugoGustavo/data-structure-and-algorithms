#include <bits/stdc++.h>

using namespace std;

int maxEnvelopes(vector<vector<int>>& envelopes){
    int n = envelopes.size();

    if( n == 0 ) return 0;

    sort(envelopes.begin(), envelopes.end(), [](const vector<int>& a, const vector<int>& b){
        return a[0] < b[0] or ( a[0] == b[0] and a[1] > b[1] );
    });

    vector<int> dp;

    for(int i = 0; i < n; i++){
        auto iter = lower_bound(dp.begin(), dp.end(), envelopes[i][1]);
        if( iter == dp.end() ){
            dp.push_back(envelopes[i][1]);
        } else if ( envelopes[i][1] < * iter ){
            *iter = envelopes[i][1];
        }
    }

    return dp.size();
}

int main(){
    vector<vector<int>> envelopes = {{4, 3}, {5, 3}, {5, 6}, {1, 2}};
    cout << maxEnvelopes(envelopes) << endl;
    return 0;
}