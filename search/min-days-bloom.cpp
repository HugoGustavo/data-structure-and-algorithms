#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

bool check(vector<int>& arr, int k, int m, int days){
    int bouquets = 0;
    int cnt;

    for(int i = 0; i < arr.size(); i++){
        if(arr[i] <= days){
            cnt += 1;
        } else {
            bouquets += cnt / k;
            cnt = 0;
        }
    }

    bouquets += cnt / k;

    return bouquets >= m;
}

int minDaysBloom(vector<int>& arr, int k, int m){
    int low = 0;
    int high = *max_element(arr.begin(), arr.end());
    int res = -1;
    while( low <= high ){
        int mid = low + (high-low) / 2;
        if(check(arr, k, m, mid)){
            res = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    return res;
}

int main(){
    vector<int> arr = {5, 5, 5, 5, 10, 5, 5};
    int k = 3, m = 2;
    cout << minDaysBloom(arr, k, m) << endl;
    return 0;
}