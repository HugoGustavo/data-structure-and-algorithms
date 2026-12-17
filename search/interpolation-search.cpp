#include <bits/stdc++.h>

using namespace std;

int interpolationSearch(vector<int>& arr, int x){
    int n = arr.size();

    int low = 0;
    int high = n -1;
    while( low <= high && arr[low] <= x && x <= arr[high] ){
        if( low == high )
            return arr[low] == x ? low : -1;

        int pos = low + (((double)(high - low) / (arr[high] - arr[low])) * (x - arr[low]));

        if( arr[pos] == x ) return pos;

        if( x > arr[pos] ) low = pos + 1;

        if ( x < arr[pos] ) high = pos - 1;

    }

    return -1;
}

int main(){
    vector<int> arr = {
        10, 12, 13, 16, 18, 19, 20, 21, 22, 23, 24, 33, 35, 42, 47
    };

    int x = 22;
    int index = interpolationSearch(arr, x);

    if( index != -1 )
        cout << "Element found at index " << index << endl;
    else
        cout << "Element not found." << endl;

    return 0;
}