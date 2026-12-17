#include <iostream>
#include <vector>

using namespace std;

vector<int> firstNegative(vector<int>& arr, int k){
    int idx = 0;
    int n = arr.size();
    vector<int> res;
    for(int i = k -1; i < n; i++){
        while( idx < i && (idx <= i - k || arr[idx] >=0 )) idx++;
        if( idx < n && arr[idx] < 0 ){
            res.push_back(arr[idx]);
        } else {
            res.push_back(0);
        }
    }
    return res;
}

int main() {
    vector<int> arr = {12, -1, -7, 8, -15, 30, 16, 28};  
    int k = 3;
    vector<int> res = firstNegative(arr, k);
    for (int i = 0; i < res.size(); i++) {
        cout << res[i] << " ";
    }
    cout << endl;
    return 0;
}