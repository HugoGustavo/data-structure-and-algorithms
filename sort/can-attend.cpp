#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

bool canAttend(vector<vector<int>>& arr){
    int n = arr.size();

    sort(arr.begin(), arr.end());
    for(int i = 0; i < n-1; i++){
        if(arr[i][1] > arr[i+1][0])
            return false;
    }
    return true;
}

int main(){
    vector<vector<int>> arr = {{2, 4}, {1, 2}, {7, 8}, {5, 6}, {6, 8}};
    cout << (canAttend(arr) ? "true" : "false") << endl;
    return 0;
}