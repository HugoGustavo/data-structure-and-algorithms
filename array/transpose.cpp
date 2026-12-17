#include <iostream>
#include <vector>

using namespace std;

vector<vector<int>> transpose(vector<vector<int>>& mat){
    int n = mat.size();

    vector<vector<int>> result(n, vector<int>(n));
    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            result[j][i] = mat[i][j];
    return result;

}

int main() {
    vector<vector<int>> mat = {
        {1, 1, 1, 1},
        {2, 2, 2, 2},
        {3, 3, 3, 3},
        {4, 4, 4, 4}
    };

    vector<vector<int>> res = transpose(mat);

    for (auto& row : res) {
        for (auto& elem : row) {
            cout << elem << " ";
        }
        cout << endl;
    }
    cout << endl;

    return 0;
}