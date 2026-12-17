#include <bits/stdc++.h>

using namespace std;

bool canPairs(vector<int>& arr, int k){
    int n = arr.size();

    if( (n & 1) != 0 ) return false;

    unordered_map<int, int> freq;

    for(int x : arr) freq[ ((x % k) + k ) % k ]++;

    for(int x : arr){
        int rem = (( x % k ) + k ) % k;
        
        if ( 2 * rem == k && (freq[rem] & 1) ){
            return false;
        } else if (rem == 0 && (freq[rem] & 1)){
            return false; 
        } else if( freq[rem] != freq[k-rem] ){
            return false;
        }
    }

    return true;
}

int main(){
    vector<int> arr = {92, 75, 65, 48, 45, 35};
    int k = 10;
    canPairs(arr, k) ? cout << "True" << endl : cout << "False" << endl;
    return 0;
}