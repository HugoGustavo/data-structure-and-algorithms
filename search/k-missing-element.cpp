#include <iostream>
#include <vector>

using namespace std;

int kthMissing(vector<int>& arr, int k){
    int n = arr.size();
    for(int i = 0; i < n; i++){
        if( arr[i] > (k + i) ){
            return k + i;
        }
    }
    return k + n;
}

int kthMissing2(vector<int>& arr, int k){
    int low = 0;
    int high = arr.size() - 1;
    int res = arr.size() + k;
    while( low <= high ){
        int mid = (low + high) / 2;
        if( arr[mid] > mid + k){
            res = mid + k;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    return res;
}

int main(){
    vector<int> arr = {2, 3, 4, 7, 11};
    int k = 5;
    cout << kthMissing(arr, k) << endl;
    cout << kthMissing2(arr, k) << endl;
    return 0;
}