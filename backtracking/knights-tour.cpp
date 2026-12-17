#include <iostream>
#include <vector>

using namespace std;

int dx[] = {2, 1, -1, -2, -2, -1, 1, 2};
int dy[] = {1, 2, 2, 1, -1, -2, -2, -1};

bool isSafe(int x, int y, int n, vector<vector<int>>& board){
    return 0 <= x && x < n && 0 <= y && y < n && board[x][y] == -1;
}

bool knightTourRec(int x, int y, int step, int n, vector<vector<int>>& board){
    if( step == n * n ) return true;

    for(int i = 0; i < 8; i++){
        int nx = x + dx[i];
        int ny = y + dy[i];

        if( isSafe(nx, ny, n, board) ){
            board[nx][ny] = step;
            if( knightTourRec(nx, ny, step+1, n, board) )
                return true;
            board[nx][ny] = -1;
        }
    }

    return false;
}

vector<vector<int>> knightTour(int n){
    vector<vector<int>> board(n, vector<int>(n, -1));

    board[0][0] = 0;
    if( knightTourRec(0, 0, 1, n, board) )
        return board;
    
    return {};
}

int main(){
    int n = 5;
    vector<vector<int>> res = knightTour(n);

    for (auto& row : res){
        for (int val : row){
            cout << val << " ";
        }
        cout << endl;
    }

    return 0;
} 