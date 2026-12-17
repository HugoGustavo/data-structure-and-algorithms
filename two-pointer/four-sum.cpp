#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

vector<vector<int>> fourSum(vector<int>& arr, int target){
    sort(arr.begin(), arr.end());

    int n = arr.size();
    vector<vector<int>> res;
    for(int i = 0; i < n; i++){
        if( i > 0 && arr[i] == arr[i-1] ) continue;

        for(int j = i + 1; j < n; j++){
            if( j > i + 1 && arr[j-1] == arr[j] ) continue;

            int k = j + 1;
            int l = n - 1;
            while (k < l){
                int sum = arr[i] + arr[j] + arr[k] + arr[l];
                if( sum == target ){
                    res.push_back({arr[i], arr[j], arr[k], arr[l]});
                    k++;
                    l--;
                    while (k < l && arr[k-1] == arr[k]) k++;
                    while (k < l && arr[l+1] == arr[l]) l--;
                } else if ( sum < target ) k++;
                else l--;
            }
        }
    }

    return res;
}

int main() {
    vector<int> arr = {10, 2, 3, 4, 5, 7, 8};
    int target = 23;
    vector<vector<int>> ans = fourSum(arr, target);
    for (const auto& v : ans) {
        for (int x : v) {
            cout << x << " ";
        }
        cout << endl;
    }
    return 0;
}