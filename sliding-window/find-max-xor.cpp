#include <bits/stdc++.h>

using namespace std;

int findMaxXor(int index, int currXor, int currSize, int k, int n, vector<int>& arr, vector<vector<unordered_map<int, int>>>& memo){
    if( currSize == k ) return currXor;

    if( index == n ) return 0;

    if( memo[index][currSize].count(currXor) != 0 ){
        return memo[index][currSize][currXor];
    }

    int include = findMaxXor(index+1, currXor ^ arr[index], currSize + 1, k, n, arr, memo);
    int exclude = findMaxXor(index+1, currXor, currSize, k, n, arr, memo);

    memo[index][currSize][currXor] = max(include, exclude);

    return memo[index][currSize][currXor];
}

int maxKSubset(vector<int> arr, int k){
    int n = arr.size();

    vector<vector<unordered_map<int, int>>> memo(n+1, vector<unordered_map<int, int>>(k+1));

    return findMaxXor(0, 0, 0, k, n, arr, memo);

}

int main() {
    vector<int> arr = { 2, 5, 4, 1, 3, 7, 6, 8 };
    int k = 3;
    cout << maxKSubset(arr, k) << endl;
    return 0;
}