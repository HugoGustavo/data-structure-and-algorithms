#include <bits/stdc++.h>

using namespace std;

int minSwaps(vector<int>& arr){
    int n = arr.size();
    vector<bool> visited(n, false);

    unordered_map<int, int> pos;
    for(int i = 0; i < n; i++) pos[arr[i]] = i;

    sort(arr.begin(), arr.end());

    int swaps = 0;
    for(int i = 0; i < n; i++){
        if( visited[i] || pos[arr[i]] == i) continue;

        int j = i;
        int cycleSize = 0;

        while( ! visited[j] ){
            visited[j] = true;
            j = pos[arr[j]];
            cycleSize++;
        }

        if( cycleSize > 0 ) swaps += (cycleSize - 1);
    }

    return swaps;

}

int main() {
    vector<int> arr = { 10, 19, 6, 3, 5 };
    cout << minSwaps(arr) << endl;
    return 0;
}