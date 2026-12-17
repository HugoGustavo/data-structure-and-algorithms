#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int countFrequency(vector<int>& arr, int target){
    int l = lower_bound(arr.begin(), arr.end(), target) - arr.begin();
    int r = upper_bound(arr.begin(), arr.end(), target) - arr.begin();
    return r - l;
}

int main(){
    vector<int> arr = {1, 2, 2, 2, 2, 3, 4, 7, 8, 8};
    int target = 2;
    cout << countFrequency(arr, target) << endl;
    return 0;
}