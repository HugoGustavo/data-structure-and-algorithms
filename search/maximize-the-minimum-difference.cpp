#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

bool isPossible(vector<int>& arr, int k, int mid){
    int last = arr[0];
    int count = 1;

    for(int i = 1; i < arr.size(); i++){
        if( arr[i] - last >= mid ){
            count++;
            last = arr[i];
        }
        if( count == k ) return true;
    }

    return false;
}

int maxMinDiff(vector<int>& arr, int k){
    sort(arr.begin(), arr.end());

    int low = 0;
    int high = arr.back() - arr.front();
    int answer = 0;

    while( low <= high ){
        int mid = low + (high-low) / 2;
        if( isPossible(arr, k, mid) ){
            answer = mid;
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    return answer;
}

int main(){
    vector<int> arr = {1, 4, 9, 0, 2, 13, 3};
    int k = 4;
    cout << maxMinDiff(arr, k) << endl;
    return 0;
}