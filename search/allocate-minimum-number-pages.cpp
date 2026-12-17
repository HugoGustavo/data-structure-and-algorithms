#include <algorithm>
#include <vector>
#include <iostream>
#include <numeric>

using namespace std;

bool check(vector<int>& arr, int k, long long pageLimit){
    int cnt = 1;
    long long pageSum = 0;
    for(int i = 0; i < arr.size(); i++){
        if( pageSum + arr[i] > pageLimit ){
            cnt++;
            pageSum = arr[i];
        } else {
            pageSum += arr[i];
        }
    }
    return cnt <= k;
}

int findPages(vector<int>& arr, int k){
    if( k > arr.size() ) return -1;

    long long low = *max_element(arr.begin(), arr.end());
    long long high = accumulate(arr.begin(), arr.end(), 0LL);
    int res = -1;

    while( low <= high ){
        long long mid = low + (high - low) / 2;
        if(check(arr, k, mid)){
            res = (int) mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    return res;
}

int main(){
    vector<int> arr = {12, 34, 67, 90};
    int k = 2;
    cout << findPages(arr, k) << endl;
    return 0;
}