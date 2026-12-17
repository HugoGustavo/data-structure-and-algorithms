#include <iostream>
#include <vector>

using namespace std;

int celebrity(vector<vector<int>>& mat){
    int n = mat.size();
    int left = 0;
    int right = n - 1;

    while( left < right ){
        if( mat[left][right] ) left++;
        else right--;
    }

    int celeb = left;
    for(int i = 0; i < n; i++){
        if( i == celeb ) continue;
        if( mat[celeb][i] || ! mat[i][celeb] ) return -1;
    }

    return celeb;
}

int main() {
    vector<vector<int> > mat = {
        { 1, 1, 0 },
        { 0, 1, 0 },
        { 0, 1, 1 }
    };
    cout << celebrity(mat) << endl;
    return 0;
}