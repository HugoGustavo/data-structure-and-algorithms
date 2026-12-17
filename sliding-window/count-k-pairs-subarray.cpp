#include <iostream>
#include <unordered_map>
#include <vector>

using namespace std;

int countKPairsSubarray(const vector<int>& arr, int k){
    int n = arr.size();
    unordered_map<int, int> freq;
    int start = 0;
    int pairs = 0;
    int result = 0;
    for(int end = 0; end < n; end++){
        pairs += freq[arr[end]];
        cout << start << " " << end << endl;
        cout << arr[end] << " " << pairs << endl;
        cout << endl;

        freq[arr[end]]++;
        if( pairs >= k ){
            result += n - end;
            freq[arr[start]]--;
            pairs -= freq[arr[start]];
            start--;
        }
    }
    return result;
}

int main(){
    vector<int> arr = {1, 2, 1, 1, 1};
    int k = 4;
    int result = countKPairsSubarray(arr, k);
    cout << result << endl;
    return 0;
}