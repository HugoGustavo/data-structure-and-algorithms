#include <iostream>
#include <vector>

using namespace std;

int maxSum(vector<int>& arr){
    int n = arr.size();

    int currSum = 0;
    for(int i = 0; i < n; i++)
        currSum += arr[i];

    int currVal = 0;
    for(int i = 0; i < n; i++)
        currVal += i * arr[i];

    int res = currVal;
    for(int i = 1; i < n; i++){
        int nextVal = currVal - ( currSum - arr[i-1] ) + arr[i-1] * (n-1);
        res = max(res, nextVal);
        currVal = nextVal;
    }

    return res;
}

int main(){
    vector<int> arr = {8, 3, 1, 2};
    cout << maxSum(arr) << endl;
    return 0;
}