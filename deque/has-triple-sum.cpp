#include <bits/stdc++.h>

using namespace std;

bool hasTripletSum(vector<int> &arr, int target) {
    if( arr.size() < 3 ) return false;
    
    sort(arr.begin(), arr.end());
    for(int i = 0; i < arr.size(); i++){
        if( i > 0 && arr[i-1] == arr[i] ) continue;
        
        int left = i + 1;
        int right = arr.size()-1;
        
        while( left < right ){
            int total = arr[i] + arr[left] + arr[right];
            cout << total << " " << arr[i] << " " << arr[left] << " " << arr[right] << endl;
            if( total == target ) return true;
            else if( total > target ) right--;
            else if ( total < target ) left++;
        }
    }
    
    return false;
    
}

int main(){
    vector<int> arr = {100, 149, 21, 103};
    int target = 352;
    cout << hasTripletSum(arr, target) << endl;
    return 0;
}