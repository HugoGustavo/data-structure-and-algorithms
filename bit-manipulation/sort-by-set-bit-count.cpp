#include <bits/stdc++.h>

using namespace std;

int countBits(int n){
    int cnt = 0;
    while(n > 0){
        cnt += (n & 1);
        n >>= 1;
    }
    return cnt;
}

vector<int> sortBySetBitCount(vector<int>& arr){
    int n = arr.size();

    vector<vector<int>> count(32);
    for(int i = 0; i < n; i++){
        int setBit = countBits(arr[i]);
        count[setBit].push_back(arr[i]);
    }

    vector<int> res;
    for(int i = 31; i >= 0; i--){
        for(int k = 0; k < count[i].size(); k++)
            res.push_back(count[i][k]);
    }

    return res;
}

int main(){
    vector<int> arr = {5, 2, 3, 9, 4, 6, 7, 15, 32};
    vector<int> res = sortBySetBitCount(arr);
    for (int i = 0; i < arr.size(); i++) cout << res[i] << " ";
    cout << endl;
    return 0;
}