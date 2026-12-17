#include <bits/stdc++.h>

using namespace std;

int findNthTerm(int n, vector<int>& arr){
    int k = arr.size();

    if( n <= k ) return arr[n-1];

    deque<int> dq;
    int product = 1;
    for(int i = 0; i < k; i++){
        dq.push_back(arr[i]);
        product *= arr[i];
    }

    for(int i = k; i <= n; i++){
        dq.push_back(product);
        
        product /= dq.front();
        dq.pop_front();
        
        product *= dq.back();
    }

    return dq.back();
}

int main(){
    int n = 5;
    vector<int> arr = { 1, 2 };
    cout << findNthTerm(5, arr) << endl;
    return 0;
}