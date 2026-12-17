#include <iostream>
#include <unordered_map>
#include <vector>

using namespace std;

int maxLen(vector<int>& arr){
    unordered_map<int, int> seen;

    int prefixSum = 0;
    int res = 0;

    for(int i = 0; i < arr.size(); i++){
        prefixSum += (arr[i] == 0) ? -1 : 1;

        if( prefixSum == 0 )
            res = i + 1;

        if( seen.find(prefixSum) != seen.end() ){
            res = max(res, i - seen[prefixSum]);
        } else {
            seen[prefixSum] = i;
        }
    }

    return res;
}


int main(){
    vector<int> arr = {1, 0, 1, 1, 1, 0, 0};
    cout << maxLen(arr) << endl;
    return 0;
}