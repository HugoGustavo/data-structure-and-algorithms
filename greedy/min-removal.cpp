#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int minRemoval(vector<vector<int>>& intervals){
    sort(intervals.begin(), intervals.end());

    int overlap = 0;
    int end = intervals[0][1];
    for(int i = 1; i < intervals.size(); i++){
        int start = intervals[i][0];
        if( start < end ){
            overlap++;
            end = min(end, intervals[i][1]);
        } else{
            end = intervals[i][1];
        }
    }

    return overlap;
}

int main() {
    vector<vector<int> > intervals = {{1, 2}, {2, 3}, {3, 4}, {1, 3}};
    cout << minRemoval(intervals) << endl;
}