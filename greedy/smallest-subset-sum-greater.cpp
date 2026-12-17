#include <bits/stdc++.h>

using namespace std;

int minSubset(vector<int>& arr){
    long long totalSum = 0;
    for(auto num : arr) totalSum += num;

    sort(arr.rbegin(), arr.rend());

    long long currSum = 0;
    for(int i = 0; i < arr.size(); i++){
        currSum += arr[i];
        totalSum -= arr[i];

        if( currSum > totalSum ){
            return i + 1;
        }
    }

    return arr.size();

}

int main(){
    vector<int> arr = {20, 12, 18, 4};
    cout << minSubset(arr) << endl;
    return 0;
}