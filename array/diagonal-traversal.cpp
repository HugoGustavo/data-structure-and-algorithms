#include <iostream>
#include <vector>

using namespace std;

void diagonalTraversal(vector<vector<int>>& mat){
    int n = mat.size();
    vector<vector<int>> diag(2*n-1);

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            diag[i+j].push_back(mat[i][j]);
        }
    }

    for(int d = 0; d < diag.size(); d++){
        for(auto val : diag[d]){
            cout << val << " ";
        }
        cout << endl;
    }
}


void diagonalTraversal2(vector<vector<int>>& mat){
    int n = mat.size();
    for(int col = 0; col < n; col++){
        int i = 0, j = col;
        while( i < n && j >= 0 )
            cout << mat[i++][j--] << " ";
        cout << endl;
    }
    for(int row = 1; row < n; row++){
        int i = row, j = n-1;
        while( i < n && j >= 0)
            cout << mat[i++][j--] << " ";
        cout << endl;
    }
}
int main(){
    vector<vector<int>> mat = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    diagonalTraversal(mat);
    cout << endl;
    diagonalTraversal2(mat);
    return 0;
}