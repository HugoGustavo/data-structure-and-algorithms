#include <unordered_map>
#include <vector>
#include <iostream>

using namespace std;

int atMostK(vector<int>& arr, int k){
    int n = arr.size();
    unordered_map<int, int> freq;
    int start = 0;
    int res = 0;
    for(int end = 0; end < n; end++){
        freq[arr[end]]++;
        if( freq[arr[end]] == 1 ) k--;

        while( k < 0 ){
            freq[arr[start]]--;
            if( freq[arr[start]] == 0 ) k++;
            start++;
        }

        res += end - start + 1;
            
    }

    return res;
}

int exactlyK(vector<int>& arr, int k){
    return atMostK(arr, k) - atMostK(arr, k-1);
}

int main() {
    vector<int> arr = {1, 2, 2, 3};
    int k = 2;
    cout << exactlyK(arr, k) << endl;
}