#include <iostream>
#include <vector>

using namespace std;

int maxSum(vector<int>& arr, int k){
    int n = arr.size();

    if( n < k ) return -1;

    int maxSum = 0;
    for(int i = 0; i < k; i++)
        maxSum += arr[i];

    int windowSum = maxSum;
    for(int i = k; i < n; i++){
        windowSum += arr[i] - arr[i-k];
        maxSum = max(maxSum, windowSum);
    }

    return maxSum;
}

int main(){
    vector<int> arr = {5, 2, -1, 0, 3};
    int k = 3;
    cout << maxSum(arr, k);
    return 0;
}