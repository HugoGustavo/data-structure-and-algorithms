#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

bool check(vector<int>& arr, int mid, int k){
    int totalHours = 0;
    for(int i = 0; i < arr.size(); i++){
        totalHours += (arr[i] + mid - 1) / mid;
    }
    return totalHours <= k;
}

int kokoEat(vector<int>& arr, int k){
    int low = 1;
    int high = *max_element(arr.begin(), arr.end());
    int res = high;
    
    while(low <= high){
        int mid = low + (high - low) / 2;
        if( check(arr, mid, k) ){
            res = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }

    return res;
}

int main(){
    vector<int> arr = {5, 10, 3};
    int k = 4;
    cout << kokoEat(arr, k) << endl;
    return 0;
}