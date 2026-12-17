#include <bits/stdc++.h>

using namespace std;

int exponentialSearch(vector<int>& arr, int x){
    int n = arr.size();

    if(n == 0) return -1;

    int i = 1;
    while(i < n && x > arr[i]) i *= 2;

    int low = i / 2;
    int high = min(i, n-1);
    while( left <= right ){
        int mid = ( low + high) / 2;
        if( arr[mid] == x) return mid;
        else if( x < arr[mid] ) high = mid - 1;
        else low = mid + 1;
    }

    return -1;

}

int main(){
    vector<int> arr = {2, 3, 4, 10, 40};
    int x = 10;
    int index = exponentialSearch(arr, x);
    if( index == -1 )
        cout << "Element not found in the array" << endl;
    else
        cout << "Element is present at index " << index << endl;
    return 0;
}