#include <iostream>
#include <vector>

using namespace std;

bool findMatch(vector<vector<char>>& mat, string& word, int x, int y, int idx){
    int wLen = word.length();
    int m = mat.size();
    int n = mat[0].size();

    if( idx == word.length() ) return true;

    if( x < 0 || y < 0 || x >= m || y >= n ) return false;

    if( mat[x][y] == word[idx] ){
        char temp = mat[x][y];
        mat[x][y] = '#';

        bool res = findMatch(mat, word, x-1, y, idx+1) ||
            findMatch(mat, word, x+1, y, idx+1) ||
            findMatch(mat, word, x, y-1, idx+1) ||
            findMatch(mat, word, x, y+1, idx+1);
        
        mat[x][y] = temp;
        return res;
    }

    return false;
}

bool isWordExist(vector<vector<char>>& mat, string& word){
    int m = mat.size();
    int n = mat[0].size();

    if( word.length() > m * n ) return false;

    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            if( mat[i][j] == word[0] && findMatch(mat, word, i, j, 0) ){
                return true;
            }
        }
    }

    return false;
}

int main() {
    vector<vector<char>> mat = {{'T', 'E', 'E'}, {'S', 'G', 'K'}, {'T', 'E', 'L'}};
    string word = "GEEK";	
    cout << (isWordExist(mat, word) ? "true" : "false") << endl;
    return 0;
}