#include <iostream>
#include <vector>

using namespace std;

int totHammingDist(vector<int>& arr){
    int n = arr.size();
    vector<int> ones(32, 0);
    for(int i = 0; i < n; i++){
        for(int j = 0; j < 32; j++){
            if( arr[i] & (1<<j) ) ones[j]++;
        }
    }

    int ans = 0;
    for(int j = 0; j < 32; j++){
        int zeros = (n - ones[j]);
        ans += ones[j] * zeros;
    }
    return ans;
}

int main(){
    vector<int> arr = {4, 14, 4, 14};
    int ans = totHammingDist(arr);
    cout << ans << endl; 
    return 0;
}