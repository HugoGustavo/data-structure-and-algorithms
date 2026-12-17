#include <iostream>
#include <vector>

using namespace std;

vector<vector<int>> computeBeforeMatrix(vector<vector<int>>& after){
    int m = after.size();
    int n = after[0].size();

    vector<vector<int>> before(m, vector<int>(n, 0));
    
    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            if( i == 0 && j == 0 ) before[0][0] = after[0][0];
            else if (i == 0) before[i][j] = after[i][j] - after[i][j-1];
            else if (j == 0) before[i][j] = after[i][j] - after[i-1][j];
            else before[i][j] = after[i][j] + after[i-1][j-1] - after[i-1][j] - after[i][j-1];
        }
    }

    return before;
}

int main() {
    vector<vector<int>> after{ {1, 3, 6 }, { 3, 7, 11 } };
    vector<vector<int>> ans = computeBeforeMatrix(after);
    for (auto u : ans) {
        for (int x : u)
            cout << x << " ";
        cout << endl;
    }
    return 0;
}