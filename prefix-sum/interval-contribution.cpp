#include <iostream>
#include <vector>

using namespace std;

vector<int> intervalContribution(vector<vector<int>>& intervals){
    int n = 0;
    for(int i = 0; i < intervals.size(); i++)
        n = max(n, intervals[i][1]);

    vector<int> diff(n+1, 0);
    for(int i = 0; i < intervals.size(); i++){
        int l = intervals[i][0];
        int r = intervals[i][1];
        int count = intervals[i][2];

        diff[l - 1] += count;
        if( r < n) diff[r] -= count;
    }

    vector<int> result (n);
    result[0] = diff[0];
    for(int i = 1; i < n; i++)
        result[i] = result[i-1] + diff[i];

    return result;
}

int main() {
    vector<vector<int>> intervals = {
        {1, 2, 9},
        {2, 4, 5},
        {3, 5, 7}
    };

    vector<int> result = intervalContribution(intervals);

    for (int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }
    cout << endl;

    return 0;
}