#include <iostream>
#include <vector>

using namespace std;

vector<int> diffArray(vector<int>& arr, vector<vector<int>>& operations){
    int n = arr.size();
    for(int i = n - 1; i > 0; i--){
        arr[i] -= arr[i-1];
    }

    for(auto& op : operations){
        int l = op[0];
        int r = op[1];
        int v = op[2];

        arr[l] += v;
        if( r + 1 < n ) arr[r+1] -= v;
    }

    for(int i = 1; i < n; i++){
        arr[i] += arr[i-1];
    }

    return arr;
}

int main() {
    vector<int> arr = {1, 2, 3, 4, 5};
    vector<vector<int>> opr = {
        {1, 3, 10}, {2, 4, -5}
    };

    vector<int> res = diffArray(arr, opr);
    
    for (int num : res) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}