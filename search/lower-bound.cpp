#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int lowerBound(vector<int>& arr, int target){
    int low = 0;
    int high = arr.size() - 1;
    int res = arr.size();

    while( low <= high ){
        int mid = low + (high - low) / 2;

        if( arr[mid] >= target ){
            res = mid;
            high = mid-1;
        }
        else {
            low = mid + 1;
        }
    }

    return res;
}

int lowerBound2(vector<int>& arr, int target){
    int index = lower_bound(arr.begin(), arr.end(), target) - arr.begin();
    return index;
}

int main(){
    vector<int> arr = {2, 3, 7, 10, 11, 11, 25};
    int target = 9;
    cout << lowerBound(arr, target) << endl;
    cout << lowerBound2(arr, target) << endl;
    return 0;
}