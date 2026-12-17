#include <bits/stdc++.h>

using namespace std;

int findTarget(vector<int>& arr, int target){
    int n = arr.size();
    int low = 0;
    int high = n - 1;

    while( low <= high ){
        int mid = low + (high-low) / 2;
        
        if( arr[mid] == target ) return mid;
        if( mid > low && arr[mid-1] == target) return mid-1;
        if( mid < high && arr[mid+1] == target ) return mid+1;

        if( target < arr[mid] ) high = mid - 2;
        else low = mid + 2;
    }

    return -1;
}

int main(){
    vector<int> arr = {10, 3, 40, 20, 50, 80, 70};
    int target = 40;
    cout << findTarget(arr, target) << endl;
    return 0;
}