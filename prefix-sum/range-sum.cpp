#include <bits/stdc++.h>

using namespace std;

void preCompute(vector<int>& arr, vector<int>& pre){
    pre[0] = arr[0];
    for(int i = 1; i < arr.size(); i++)
        pre[i] = arr[i] + pre[i-1];
}

int rangeSum(int i, int j, vector<int>& pre){
    if( i == 0 ) return pre[j];
    return pre[j] - pre[i-1];
}

int main(){
    vector<int> arr = { 1, 2, 3, 4, 5 };
    vector<int> pre(arr.size());
  
    // Function call
    preCompute(arr, pre);
    cout << rangeSum(1, 3, pre) << endl;
    cout << rangeSum(2, 4, pre) << endl;

    return 0;
}