#include <iostream>
#include <vector>

using namespace std;

void placeQueens(int i, vector<int>& cols, vector<int>& leftDiagonal, vector<int>& rightDiagonal, vector<int>& curr, vector<vector<int>>& res){
    int n = cols.size();

    if( i == n ){
        res.push_back(curr);
        return;
    }

    for(int j = 0; j < n; j++){
        if( cols[j] || rightDiagonal[i+j] || leftDiagonal[i-j+n-1] )
            continue;

        cols[j] = 1;
        rightDiagonal[i+j] = 1;
        leftDiagonal[i-j+n-1] = 1;
        curr.push_back(j+1);

        placeQueens(i+1, cols, leftDiagonal, rightDiagonal, curr, res);

        curr.pop_back();
        leftDiagonal[i-j+n-1] = 0;
        rightDiagonal[i+j] = 0;
        cols[j] = 0;

    }
}

vector<vector<int>> nQueen(int n){
    vector<int> cols(n, 0);
    vector<int> leftDiagonal(2*n, 0);
    vector<int> rightDiagonal(2*n, 0);
    vector<int> curr;
    vector<vector<int>> result;

    placeQueens(0, cols, leftDiagonal, rightDiagonal, curr, result);

    return result;
}

int main() {
    int n = 4;
    vector<vector<int>> ans = nQueen(n);
    for(auto &a: ans){
        for(auto i: a){
            cout << i << " ";
        }
        cout << endl;
    }
    return 0;
}