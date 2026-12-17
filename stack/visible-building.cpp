#include <iostream>
#include <vector>

using namespace std;

int visibleBuildings(vector<int>& arr){
    int maxi = arr[0];
    int ans = 1;

    for(int i = 1; i < arr.size(); i++){
        if( arr[i] >= maxi ){
            ans++;
            maxi = arr[i];
        }
    }

    return ans;
}

int main() {
    vector<int> arr = {6, 2, 8, 4, 11, 13};
    cout << visibleBuildings(arr) << endl;
    return 0;
}