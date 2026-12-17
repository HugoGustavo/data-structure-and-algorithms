#include <iostream>
#include <climits>
#include <vector>

using namespace std;

int smallestSubWithSum(vector<int>& arr, int x){
    int start = 0;
    int end = 0;
    int ans = INT_MAX;
    int n = arr.size();
    int sum = 0;

    while( end < n ){
        while( end < n && sum < x )
            sum += arr[end++];
        if( end == n && sum <= x ) break;
        
        while( start < end && sum - arr[start] > x )
            sum -= arr[start++];

        ans = min(ans, end - start + 1);
        sum -= arr[start++];
    }

    return ans == INT_MAX ? 0 : ans; 
}

int main(){
    vector<int> arr = {1, 4, 45, 6, 10, 19};
    int x = 51;

    cout << smallestSubWithSum(arr, x) << endl;

    return 0;
}