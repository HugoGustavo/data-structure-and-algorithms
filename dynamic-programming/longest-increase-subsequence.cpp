#include <bits/stdc++.h>

using namespace std;

int lengthOfLIS(vector<int>& arr){
    int n = arr.size();
    vector<int> ans;

    ans.push_back(arr[0]);

    for(int i = 1; i < n; i++){
        if( arr[i] > ans.back() ) ans.push_back(arr[i]);
        else {
            int low = lower_bound(ans.begin(), ans.end(), arr[i]) - ans.begin();
            ans[low] = arr[i];
        }
    }

    return ans.size();

}

int main() {
    vector<int> arr = {3, 10, 2, 1, 20};
    cout << lengthOfLIS(arr) << endl;
    return 0;
}