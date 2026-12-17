#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int minPlatform(vector<int>& arr, vector<int>& dep){
    sort(arr.begin(), arr.end());
    sort(dep.begin(), dep.end());

    int i = 1;
    int j = 0;

    int n = arr.size();
    int cnt = 1;
    int res = 1;

    while( i < n && j < n ){
        if( arr[i] <= dep[j] ){
            cnt++;
            i++;
        } else if ( dep[j] < arr[i] ){
            cnt--;
            j++;
        }
        res = max(res, cnt);
    }

    return res;
}

int main(){
    vector<int> arr = {900, 940, 950, 1100, 1500, 1800};
    vector<int> dep = {910, 1200, 1120, 1130, 1900, 2000};
    cout << minPlatform(arr, dep) << endl;
    return 0;
}