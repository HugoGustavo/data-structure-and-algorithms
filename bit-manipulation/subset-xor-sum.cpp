#include<iostream>
#include<vector>
#include<cmath>

using namespace std;

int subsetXORSum(vector<int> &arr) {
    int n = arr.size();
    int bits = 0;

    for (int i=0; i < n; ++i)
        bits |= arr[i];

    int ans = bits * pow(2, n-1);

    return ans;
}

int main() {
    vector<int> arr = {1, 2, 3};
    cout << subsetXORSum(arr) << endl;
    return 0;
}