#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

vector<int> countXInRange(vector<int>& arr, vector<vector<int>>& queries){
    int n = arr.size();
    vector<int> res;

    for(auto& query : queries){
        int l = query[0];
        int r = query[1];
        int x = query[2];

        int left = lower_bound(arr.begin(), arr.end(), x) - arr.begin();
        if( left == n || arr[left] != x ){
            res.push_back(0);
            continue;
        }

        int right = upper_bound(arr.begin(), arr.end(), x) - arr.begin() - 1;
        
        left = max(left, l);
        right = min(right, r);
        if( left > right ) res.push_back(0);
        else res.push_back(right - left + 1);
    }

    return res;
}

int main(){
    vector<int> arr = {1, 2, 2, 4, 5, 5, 5, 8};
    vector<vector<int>> queries = {
        {0, 7, 5},
        {1, 2, 2},
        {0, 3, 7}
    };

    vector<int> res = countXInRange(arr, queries);
    for(int count : res ){
        cout << count << " ";
    }
    cout << endl;
    return 0;
}