#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

int countSubArrays(vector<int>& arr, int k){
    unordered_map<int, int> seen;

    int res = 0;
    int currSum = 0;

    for(int i = 0; i < arr.size(); i++){
        currSum += arr[i];

        if( currSum == k ) res++;

        if( seen.find(currSum-k) != seen.end() ){
            res += seen[currSum-k];
        }

        seen[currSum]++;
    }

    return res;
}

int main() {
    vector<int> arr = {10, 2, -2, -20, 10};
    int k = -10;
    cout << countSubArrays(arr, k) << endl;
    return 0;
}