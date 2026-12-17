#include <iostream>
#include <vector>

using namespace std;

void solveQueries(int m, int n, vector<vector<int>>& query){
    vector<int> rows(m);
    vector<int> cols(n);
    for(int i = 0; i < m; i++) rows[i] = i;
    for(int i = 0; i < n; i++) cols[i] = i;

    for(int i = 0; i < query.size(); i++){
        int t = query[i][0];
        int x = query[i][1];
        int y = query[i][2];
        if( t == 1 ){
            swap(rows[x], rows[y]);
        }
        if( t == 2 ){
            swap(cols[x], cols[y]);
        }
        if (t == 3){
            cout << rows[x] * n + cols[y] + 1 << " ";
        }
    }
}

int main() {
    int m = 3, n = 3;
    vector<vector<int>> query = {
        {1, 0, 1},
        {3, 0, 0},
        {3, 1, 0},
        {2, 0, 1},
        {3, 0, 0},
        {3, 1, 0}
    };
    solveQueries(m, n, query);
    return 0;
}