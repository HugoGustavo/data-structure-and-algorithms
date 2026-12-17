#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>

using namespace std;

int findMinDiff(vector<int>& arr, int m){
    int n = arr.size();

    sort(arr.begin(), arr.end());

    int minDiff = INT_MAX;
    for(int i = 0; i + m - 1 < n; i++){
        int currDiff = arr[i+m-1] - arr[i];
        if( currDiff < minDiff ) minDiff = currDiff;
    }

    return minDiff;
}

int main(){
    vector<int> arr = {7, 3, 2, 4, 9, 12, 56};
    int m = 3;
    cout << findMinDiff(arr, m) << endl;
    return 0;
}