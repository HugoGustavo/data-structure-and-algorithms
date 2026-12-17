#include <algorithm>
#include <iostream>
#include <climits>
#include <vector>

using namespace std;

int median(vector<vector<int>>& mat){
    int minVal = INT_MAX;
    int maxVal = INT_MIN;

    for(int i = 0; i < mat.size(); i++){
        minVal = min(minVal, mat[i].front());
        maxVal = max(maxVal, mat[i].back());
    }

    int m = mat.size();
    int n = mat[0].size();
    int desired = ( n * m + 1 ) / 2;
    int low = minVal;
    int high = maxVal;

    while(low < high){
        int mid = low + (high - low) / 2;
        int place = 0;
        for(int i = 0; i < mat.size(); i++){
            place += upper_bound(mat[i].begin(), mat[i].end(), mid) - mat[i].begin();
        }

        if( place < desired ) low = mid + 1;
        else high = mid;
    }

    return low;
}

int main(){
    vector<vector<int>> mat = {
        {1, 3, 5}, 
        {2, 6, 9}, 
        {3, 6, 9}
    };
    cout << median(mat) << endl;
    return 0;
}