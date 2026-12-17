#include <bits/stdc++.h>

using namespace std;

vector<int> decodeArray(vector<int>& presum){
    int n = presum.size();
    vector<int> arr(n, 0);
    arr[0] = presum[0];
    for(int i = 1; i < presum.size(); i++){
        arr[i] = presum[i] - presum[i-1];
    }
    return arr;
}

int main() {
    vector<int> presum = { 45, 57, 63, 78, 89, 97 };
    vector<int> arr = decodeArray(presum);
    for (int num : arr) cout << num << " ";
    cout << endl;
    return 0;
}