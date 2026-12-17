#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

bool check(vector<int>& arr, int k, int dist){
    int cnt = 1;
    int prev = arr[0];
    for(int i = 1; i < arr.size(); i++){
        if( arr[i] - prev >= dist ){
            prev = arr[i];
            cnt++;
        }
    }

    return cnt >= k;
}

int aggressiveCows(vector<int>& arr, int k){
    sort(arr.begin(), arr.end());
    int res = 0;

    int low = 1;
    int high = arr.back() - arr.front();
    while( low <= high ){
        int mid = low + ( high - low ) / 2;

        if( check(arr, k, mid) ){
            res = mid;
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    return res;
}

int main(){
    vector<int> arr = {1, 2, 4, 8, 9};
    int k = 3;
    int ans = aggressiveCows(arr, k);
    cout << ans << endl;
    return 0;
}