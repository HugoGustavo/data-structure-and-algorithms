#include <bits/stdc++.h>

using namespace std;

int kthLargest(vector<int>& arr, int k){
    int n = arr.size();
    priority_queue<int, vector<int>, greater<int>> pq;

    for(int i = 0; i < n; i++){
        pq.push(arr[i]);
        if( pq.size() > k ) pq.pop();
    }

    return pq.top();
}

int main(){
    vector<int> arr = { 12, 3, 5, 7, 19 };
    int k = 2;
    cout << kthLargest(arr, k) << endl;
    return 0;
}