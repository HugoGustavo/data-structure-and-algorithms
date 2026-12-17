#include <bits/stdc++.h>

using namespace std;

void dfs(vector<vector<int>>& img, int i, int j, int oldColor, int newColor){
    int m = img.size();
    int n = img[0].size();

    if( i < 0 || i >= m || j < 0 || j >= n || img[i][j] != oldColor ) return;

    img[i][j] = newColor;

    dfs(img, i, j + 1, oldColor, newColor);
    dfs(img, i + 1, j, oldColor, newColor);
    dfs(img, i, j - 1, oldColor, newColor);
    dfs(img, i - 1, j, oldColor, newColor); 
}

void floodFill(vector<vector<int>>& img, int sr, int sc, int newColor){
    if( img[sr][sc] == newColor ) return;
    int oldColor = img[sr][sc];
    dfs(img, sr, sc, oldColor, newColor);
}

int main() {
    vector<vector<int>> img = {
        {1, 1, 1, 0},
        {0, 1, 1, 1},
        {1, 0, 1, 1}
    };

    int sr = 1, sc = 2;
    int newColor = 2;        

    floodFill(img, sr, sc, newColor);

    for (auto& row : img) {
        for (auto& pixel : row) {
            cout << pixel << " ";
        }
        cout << endl;
    }
    return 0;
}