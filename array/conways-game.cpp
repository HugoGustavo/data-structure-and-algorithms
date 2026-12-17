#include <iostream>
#include <vector>

using namespace std;

vector<vector<int>> findNextGen(vector<vector<int>>& mat){
    int m = mat.size();
    int n = mat[0].size();

    vector<vector<int>> directions = {
        {0,1}, {1, 0}, {0, -1}, {-1, 0}, {1, 1}, {-1, -1}, {1, -1}, {-1, 1}
    };
    
    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            int live = 0;
            for(auto dir : directions){
                int x = i + dir[0];
                int y = j + dir[1];
                if( 0 <= x && x < m && 0 <= y && y < n ) {
                    if( mat[x][y] == 1 || mat[x][y] == 3)
                        live++;
                }
            }

            if(mat[i][j] == 1 && (live < 2 || live > 3)){
                mat[i][j] = 3;
            }

            else if(mat[i][j] == 0 && live == 3){
                mat[i][j] = 2;
            }
        }
    }

    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            if(mat[i][j] == 2) mat[i][j] = 1;
            if(mat[i][j] == 3) mat[i][j] = 0;
            cout << mat[i][j] << " ";
        }
        cout << endl;
    }

    return mat;
}

int main() {
    vector<vector<int>> mat = {
        {0, 0, 0, 0},
        {0, 0, 1, 0},
        {0, 1, 1, 0},
        {0, 0, 0, 0}
    };
    findNextGen(mat);
    return 0;
}