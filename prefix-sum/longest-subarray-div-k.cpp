#include <iostream>
#include <unordered_map>
#include <vector>

using namespace std;

int longestSubarrayDivK(vector<int>& arr, int k){
    unordered_map<int, int> seen;

    int prefixSum = 0;
    int res = 0;

    for(int i = 0; i < arr.size(); i++){
        prefixSum = ( ( prefixSum + arr[i] ) % k + k) % k ;

        if( prefixSum == 0 ) {
            res = i + 1;
        } else if( seen.find(prefixSum) != seen.end() ){
            res = max(res, i - seen[prefixSum]);
        } else {
            seen[prefixSum] = i;
        }

    }

    return res;

}

int main() {
    vector<int> arr = {2, 7, 6, 1, 4, 5};
    int k = 3;
    cout << longestSubarrayDivK(arr, k) << endl;
}