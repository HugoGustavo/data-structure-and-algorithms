#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

vector<int> findKClosest(vector<int>& arr, int k, int x){
    int n = arr.size();
    int i = 0;

    int low = 0;
    int high = n - 1;
    int pos = -1;

    while ( low <= high ){
        int mid = (low + high) / 2;
        if( x > arr[mid] ){
            pos = mid;
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    int left = pos;
    int right = pos + 1;
    if( arr[right] == x ) right ++;
    
    vector<int> res;
    while( left >= 0 && right < n && res.size() < k ){
        int leftDiff = abs(arr[left] - x);
        int rightDiff = abs(arr[right] - x);
        if( leftDiff < rightDiff ){
            res.push_back(arr[left--]);
        } else {
            res.push_back(arr[right++]);
        }
    }

    while( left >=0 && res.size() < k ){
        res.push_back(arr[left--]);
    }

    while(right < n && res.size() < k){
        res.push_back(arr[right++]);
    }

    return res;
    
}

int main(){
    vector<int> arr = {1, 3, 4, 10, 12};
    int k = 2;
    int x = 4;
    vector<int> res = findKClosest(arr, k, x);
    for(int val : res){
        cout << val << " ";
    }
    cout << endl;
    return 0;
}