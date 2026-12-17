#include <iostream>
#include <unordered_set>
#include <vector>

using namespace std;

vector<int> removeDuplicate(vector<int>& arr){
    unordered_set<int> seen;
    vector<int> result;
    for(int i = 0; i < arr.size(); i++){
        if( seen.find(arr[i]) == seen.end() ){
            seen.insert(arr[i]);
            result.push_back(arr[i]);
        }
    }
    return result;
}

int main(){
    vector<int> arr = {1, 2, 3, 1, 4, 2};
    vector<int> res = removeDuplicate(arr);
    for (int ele : res)
        cout << ele << " ";
    cout << endl;
    return 0;
}