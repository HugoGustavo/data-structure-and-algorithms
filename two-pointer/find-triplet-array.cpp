#include <iostream>
#include <algorithm>
#include <climits>

using namespace std;

int closest3Sum(vector<int>& arr, int target){
    sort(arr.begin(), arr.end());
    int res = 0;
    int minDiff = INT_MAX;
    int n = arr.size();

    for(int i = 0; i < n - 2; i++){
        int l = i + 1;
        int r = n - 1;
        while( l < r ){
            int sum = arr[i] + arr[l] + arr[r];
            int currDiff = abs(target-sum);
            if( currDiff < minDiff ){
                minDiff = currDiff;
                res = sum;
            } else if ( currDiff == minDiff ){
                res = max(res, sum);
            }

            if( sum < target ) l++;
            else r--;
        }
    }

    return res;
}

int main() {
    vector<int> arr = {-1, 2, 2, 4};
    int target = 4;
    cout << closest3Sum(arr, target) << endl;

    return 0;
}