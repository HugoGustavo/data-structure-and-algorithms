#include <iostream>
#include <vector>

using namespace std;

bool searchMatrix(vector<vector<int>>& mat, int x){
    int m = mat.size();
    int n = mat[0].size();

    int low = 0;
    int high = m * n - 1;
    while ( low <= high ){
        int mid = (low + high) / 2;
        int row = mid / m;
        int col = mid % m;

        if( mat[row][col] == x ) return true;

        if( mat[row][col] < x) low = mid + 1;
        else high = mid - 1;
    }

    return false;

}

int main(){
    vector<vector<int>> mat = {
        {1, 5, 9}, 
        {14, 20, 21}, 
        {30, 34, 43}
    };

    int x = 14;
    if( searchMatrix(mat, x) ) cout << "true" << endl;
    else cout << "false" << endl;

    return 0;
}