#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>

using namespace std;

int maxOccured(vector<int>& l, vector<int>& r){
    int n = l.size();
    int maxi = *max_element(r.begin(), r.end());

    vector<int> diff(maxi+2, 0);
    for(int i = 0; i < n; i++){
        diff[l[i]]++;
        diff[r[i]+1]--;
    }

    int maxFreq = diff[0];
    int result = 0;

    for(int i = 1; i <= maxi; i++){
        diff[i] += diff[i-1];

        if(diff[i] > maxFreq){
            maxFreq = diff[i];
            result = i;
        }
    }

    return result;
}

int main() {
    vector<int> l = {1, 2, 4, 3};
    vector<int> r = {6, 4, 8, 5};
    cout << maxOccured(l, r) << endl;
    return 0;
}