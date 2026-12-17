#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int activitySelection(vector<int>& start, vector<int>& finish){
    int n = start.size();
    vector<vector<int>> arr(n, vector<int>(2, 0));

    for(int i = 0; i < n; i++){
        arr[i][0] = start[i];
        arr[i][1] = finish[i];
    }

    // Ordering by finish time
    sort(arr.begin(), arr.end(), [](const vector<int>& a, const vector<int>& b){
        return a[1] < b[1];
    });

    int count = 1;
    int j = 0; // last activity

    for(int i = 1; i < n ; i++){
        if( arr[i][0] > arr[j][1] ){
            count++;
            j = i;
        }
    }

    return count;
}

int main() {
    vector<int> start = {1, 3, 0, 5, 8, 5};
    vector<int> finish = {2, 4, 6, 7, 9, 9};
    cout << activitySelection(start, finish) << endl;
    return 0;
}