#include <iostream>
#include <vector>

using namespace std;

int single(vector<int>& arr){
    int n = arr.size();
    int low = 0;
    int high = n - 1;

    while( low < high ){
        int mid = low + ( high - low ) / 2;
        if( (mid & 1) == 1 ) mid--;
        if( arr[mid] == arr[mid+1] )
            low = mid + 2;
        else
            high = mid;
    }

    return arr[low];
}

int main(){
    vector<int> arr = {1, 1, 2, 2, 3, 4, 4};
    cout << single(arr) << endl;
    return 0;
}