#include <bits/stdc++.h>

using namespace std;

int maxMex(vector<int>& arr, int k){
    int n = arr.size();
    set<int> missing;
    for(int i = 1; i <= n + 1; i++)
        missing.insert(i);
    
    for(int i = 0; i < k; i++)
        missing.erase(arr[i]);

    int mex = *(missing.begin());

    for(int i = k; i < n; i++){
        missing.erase(arr[i]);
        missing.insert(arr[i-k]);
        mex = max(mex, *(missing.begin()));
    }

    return mex;

}

int main(){
    vector<int> arr = { 3, 2, 1, 4 };
    int k = 2;
    cout << maxMex(arr, k) << endl;
    return 0;
}