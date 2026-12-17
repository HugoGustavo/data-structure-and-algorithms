#include <iostream>
#include <vector>

using namespace std;

bool isValid(vector<vector<int>>& mat){
    vector<int> rows(9);
    vector<int> cols(9);
    vector<int> subMat(9);

    for(int i = 0; i < 9; i++){
        for(int j = 0; j < 9; j++){
            if( mat[i][j] == 0 ) continue;

            int val = mat[i][j];

            int pos = 1 << (val - 1);
            int idx = ( i / 3 ) * 3 + j / 3;

            if( rows[i] & pos ) return false;
            if( cols[j] & pos ) return false;
            if( subMat[idx] & pos ) return false;
            
            rows[i] |= pos;
            cols[j] |= pos;
            subMat[idx] |= pos;
        }
    }

    return true;
}

int main(){
    vector<vector<int>> mat = {
        {5, 3, 0, 0, 7, 0, 0, 0, 0},
        {6, 0, 0, 1, 9, 5, 0, 0, 0},
        {0, 9, 8, 0, 0, 0, 0, 6, 0},
        {8, 0, 0, 0, 6, 0, 0, 0, 3},
        {4, 0, 0, 8, 0, 3, 0, 0, 1},
        {7, 0, 0, 0, 2, 0, 0, 0, 6},
        {0, 6, 0, 0, 0, 0, 2, 8, 0},
        {0, 0, 0, 4, 1, 9, 0, 0, 5},
        {0, 0, 0, 0, 8, 0, 0, 7, 9}
    };
    cout << (isValid(mat) ? "true" : "false") << "\n";
    return 0;
}