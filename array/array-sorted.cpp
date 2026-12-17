#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

bool isSorted(vector<int>& arr){
    for(int i = 1; i < arr.size(); i++){
        if( arr[i-1] > arr[i] )
            return false;
    }
    return true;
}

bool isSortedHelper(vector<int>& arr, int n){
    if( n == 0 || n == 1) return true;
    return arr[n-1] >= arr[n-2] && isSortedHelper(arr, n-1);
}
bool isSorted2(vector<int>& arr){
    return isSortedHelper(arr, arr.size());
}

int main(){
    vector<int> arr = {10, 20, 30, 40, 50};
    cout << (isSorted(arr) ? "true\n" : "false\n");
    cout << (isSorted2(arr) ? "true\n" : "false\n");
    if (is_sorted(arr.begin(), arr.end())) {
        cout << "true" << endl;
    } else {
        cout << "false" << endl;
    }
    return 0;
}