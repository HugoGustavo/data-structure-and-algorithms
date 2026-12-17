#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

vector<vector<int>> subsets(vector<int>& arr){
    int n = arr.size();
    vector<vector<int>> res;

    for(int i = 0; i < ( 1 << n ); i++){
        vector<int> subset;
        for(int j = 0; j < n; j++){
            if( (i & (1 << j)) != 0 )
                subset.push_back(arr[j]);
        }
        res.push_back(subset);
    }
    return res;
}

int main() {
    vector<int> arr = { 1, 2, 3 };
    vector<vector<int> > res = subsets(arr);
    for (int i = 0; i < res.size(); i++) {
        cout << "[";
        for (int j = 0; j < res[i].size(); j++) {
            cout << res[i][j];
            if (j != res[i].size() - 1) cout << ", ";
        }
        cout << "]" << endl;
    }

    return 0;
}