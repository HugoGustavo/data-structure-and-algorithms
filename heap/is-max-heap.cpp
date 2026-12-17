#include <iostream>
#include <vector>

using namespace std;

bool isMaxHeap(vector<int>& arr){
    int n = arr.size();

    for(int i = 0; i <= (n-2)/2; i++){
        if( 2 * i + 1 < n && arr[2*i+1] > arr[i] ) return false;
        if( 2 * i + 2 < n && arr[2*i+2] > arr[i] ) return false;
    }

    return true;
}

int main(){
    vector<int> arr = {90, 15, 10, 7, 12, 2, 7, 3};
    isMaxHeap(arr) ? cout << "true" << endl : cout << "false" << endl;
    return 0;
}