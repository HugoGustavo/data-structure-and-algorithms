#include <iostream>
#include <vector>
#include <unordered_set>

using namespace std;

int minSubsets(vector<int>& arr){
    unordered_set<int> seen(arr.begin(), arr.end());

    int res = 0;
    for(int num : arr){
        if( seen.find(num-1) == seen.end() ) res++;
    }

    return res;
}

int main() {
    vector<int> arr = {100, 56, 5, 6, 102, 58, 101, 57, 7, 103};
    cout << minSubsets(arr) << endl;
    return 0;
}