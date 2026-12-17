#include <iostream>
#include <vector>

using namespace std;

int searchInsertK(vector<int>& arr, int k){
    int left = 0;
    int right = arr.size() - 1;

    while( left < right ){
        int mid = left + (right - left) / 2;

        if( k > arr[mid] ) left = mid + 1;
        else right = mid;
    }

    return k > arr[left] ? left + 1 : left;
}

int main() {  
    vector<int> arr = {1, 3, 5, 6};  
    int k = 5;  
    cout << searchInsertK(arr, k) << endl;
    return 0;  
}