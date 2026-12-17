#include <iostream>
#include <vector>

using namespace std;

int missingNumber(vector<int>& arr){
    int n = arr.size();

    for(int i = 0; i < n; i++){
        while( 1 <= arr[i] && arr[i] <= n && arr[i] != arr[arr[i]-1] ){
            swap(arr[i], arr[arr[i]-1]);
        }
    }

    for(int i = 1; i <= n; i++)
        if( i != arr[i-1] ) return i;
    
    return n + 1;
}

int main(){
    vector<int> arr = {2, -3, 4, 1, 1, 7};
    cout << missingNumber(arr) << endl;
    return 0;
}