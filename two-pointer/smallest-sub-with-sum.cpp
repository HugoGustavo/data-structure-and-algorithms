#include <iostream>
#include <vector>
#include <climits>

using namespace std;

int smallestSubWithSum(vector<int>& arr, int x){
    int left = 0;
    int right = 0;
    int sum = 0;
    int res = INT_MAX;

    while( right < arr.size() ){
        while( right < arr.size() && sum <= x ) sum += arr[right++];
        if( right == arr.size() && sum <= x ) break;

        while( left < right && sum - arr[left] > x) sum -= arr[left++];
        res = min(res, right - left);
        sum -= arr[left++];
    }

    return res == INT_MAX ? 0 : res;
}

int main(){
    vector<int> arr = {1, 4, 45, 6, 10, 19};
    int x = 51;

    cout << smallestSubWithSum(arr, x) << endl;

    return 0;
}