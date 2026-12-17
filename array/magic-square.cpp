#include <iostream>
#include <vector>

using namespace std;

bool isMagicSquare(vector<vector<int>>& mat){
    int n = mat.size();
    int target = 0;

    for(int j = 0; j < n; j++) target += mat[0][j];

    vector<int> visited(n*n+1, 0);
    for(int i = 0; i < n; i++){
        int rowSum = 0;
        int colSum = 0;
        for(int j = 0; j < n; j++){
            rowSum += mat[i][j];
            colSum += mat[j][i];
            int val = mat[i][j];
            if( val < 1 || val > n*n || visited[val] ){
                return false;
            }
            visited[val] = 1;
        }

        if( rowSum != target || colSum != target )
            return false;
    }

    int d1 = 0;
    int d2 = 0;
    for(int i = 0; i < n; i++){
        d1 += mat[i][i];
        d2 += mat[i][n-1-i];
    }

    return d1 == target && d2 == target;
}

bool isMagicSquare2(vector<vector<int>>& mat){
    int n = mat.size();
    int target = n * (n*n + 1) / 2;

    int d1 = 0;
    int d2 = 0;
    vector<int> visited(n*n+1, 0);
    for(int i = 0; i < n; i++){
        d1 += mat[i][i];
        d2 += mat[i][n-1-i];
        
        int rowSum = 0;
        int colSum = 0;
        for(int j = 0; j < n; j++){
            rowSum += mat[i][j];
            colSum += mat[j][i];
            int val = mat[i][j];
            if( val < 1 || val > n*n || visited[val] ){
                return false;
            }
            visited[val] = 1;
        }

        if( rowSum != target || colSum != target )
            return false;
    }

    return d1 == target && d2 == target;
}

int main() {
    vector<vector<int>> mat = {
        {2,7,6},
        {9,5,1},
        {4,3,8}
    };
    cout << (isMagicSquare(mat) ? "Magic Square" : "Not a Magic Square") << endl;
    cout << (isMagicSquare2(mat) ? "Magic Square" : "Not a Magic Square") << endl;
    return 0;
}