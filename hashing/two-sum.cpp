#include <iostream>
#include <vector>
#include <unordered_set>

using namespace std;

bool twoSum(vector<int>& arr, int target){
    unordered_set<int> seen;

    for(int i = 0; i < arr.size(); i++){
        int complement = target - arr[i];
        if( seen.find(complement) != seen.end() ) return true;
        seen.insert(arr[i]);
    }

    return false;
}

int main(){
    vector<int> arr = {0, -1, 2, -3, 1};
    int target = -2;

    if (twoSum(arr, target))
        cout << "true";
    else
        cout << "false";

    cout << endl;
    
    return 0;
}