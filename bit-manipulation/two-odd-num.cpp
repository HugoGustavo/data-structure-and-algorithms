#include <iostream>
#include <vector>

using namespace std;

vector<int> twoOddNum(vector<int>& arr){
    int n = arr.size();
    int xorVal = 0;
    for(int i = 0; i < n; i++) xorVal ^= arr[i];

    xorVal &= -xorVal;

    vector<int> ans(2, 0);
    for(int i = 0; i < n; i++){
        if( (arr[i] & xorVal) == 0 )
            ans[0] ^= arr[i];
        else
            ans[1] ^= arr[i];
    }

    if( ans[0] > ans[1] ) swap(ans[0], ans[1]);

    return ans;
}

int main(){
    vector<int> arr = {12, 23, 34, 12, 12, 23, 12, 45};
    vector<int> ans = twoOddNum(arr);
    cout << ans[0] << " " << ans[1] << endl;
    return 0;
}