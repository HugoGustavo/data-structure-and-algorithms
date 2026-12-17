#include <bits/stdc++.h>

using namespace std;

vector<int> largestSubset(vector<int>& arr){
    int n = arr.size();
    sort(arr.rbegin(), arr.rend());

    vector<int> dp(n, 1);

    vector<int> parent(n, -1);

    int maxSize = 1;
    int lastIndex = 0;

    for(int i = 1; i < n; i++){
        for(int j = 0; j < i; j++){
            if( arr[j] % arr[i] == 0 && dp[i] < dp[j] + 1){
                dp[i] = dp[j] + 1;
                parent[i] = j;
            }
        }

        if( dp[i] > maxSize ){
            maxSize = dp[i];
            lastIndex = i;
        }
    }

    vector<int> res;
    for(int i = lastIndex; i >= 0; i = parent[i] ){
        res.pus_back(arr[i]);
        if( parent[i] == -1 ) break;
    }

    return res;
}

int main() {
    vector<int> arr = {1, 16, 7, 8, 4};
    vector<int> res = largestSubset(arr);
	for (int num : res) {
        cout << num << " ";
    }
    cout << endl;
    return 0;
}