#include <iostream>
#include <vector>

using namespace std;

vector<vector<int>> applyDiff2D(vector<vector<int>>& mat, vector<vector<int>>& operations){
    int m = mat.size();
    int n = mat[0].size();

    vector<vector<int>> diff(m, vector<int>(n, 0));

    for(auto& op : operations){
        int v = op[0];
        int r1 = op[1];
        int c1 = op[2];
        int r2 = op[3];
        int c2 = op[4];

        diff[r1][c1] += v;
        if( r2 + 1 < m ) diff[r2+1][c1] -= v;
        if( c2 + 1 < n ) diff[r1][c2+1] -= v;
        if( r2 + 1 < m && c2 + 1 < n ) diff[r2+1][c2+1] += v;

    }

    for(int i = 0; i < m; i++)
        for(int j = 1; j < n; j++)
            diff[i][j] += diff[i][j-1];

    for(int j = 0; j < n; j++)
        for(int i = 1; i < m; i++)
            diff[i][j] += diff[i-1][j];
    
    for(int i = 0; i < m; i++)
        for(int j = 0; j < n; j++)
            mat[i][j] += diff[i][j];
    
    return mat;
}

int main() {
    vector<vector<int>> mat = {
        {1, 2, 3},
        {1, 1, 0},
        {4, -2, 2}
    };

    vector<vector<int>> opr = {
        {2, 0, 0, 1, 1},   
        {-1, 1, 0, 2, 2} 
    };

    vector<vector<int>> res = applyDiff2D(mat, opr);

    for (auto& row : mat) {
        for (int val : row) cout << val << " ";
        cout << endl;
    }

    return 0;
}