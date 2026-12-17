#include <bits/stdc++.h>

using namespace std;

int minSwaps(vector<int>& arr){
    int n = arr.size();
    int ones = 0;
    for(int i = 0; i < n; i++){
        if(arr[i] == 1) ones++;
    }

    if( ones == 0 ) return -1;

    int window = ones;
    ones = 0;
    for(int i = 0; i < window; i++){
        if(arr[i] == 1) ones++;
    }

    int maxOnes = ones;
    for(int i = window; i < n; i++){
        if( arr[i-window] == 1 ) ones--;
        if( arr[i] == 1) ones++;
        maxOnes = max(maxOnes, ones);
    }

    return window - maxOnes;
}

int main(){

    vector<int> arr = {1, 0, 1, 0, 1};

    cout << minSwaps(arr) << endl;

    return 0;
}