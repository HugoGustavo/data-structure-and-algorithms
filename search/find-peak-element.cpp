#include <iostream>
#include <vector>
#include <climits>

using namespace std;

vector<int> findPeakGrid(vector<vector<int>>& mat){
    int m = mat.size();
    int n = mat[0].size();

    int low = 0;
    int high = n - 1;


    while( low <= high ){
        int mid = low + (high-low) / 2;

        int maxRow = 0;
        for(int i = 1; i < m; i++)
            if( mat[i][mid] > mat[maxRow][mid] )
                maxRow = i;

        int left = (mid-1 >= 0) ? mat[maxRow][mid-1] : INT_MIN;
        int right = (mid + 1 < n) ? mat[maxRow][mid+1] : INT_MIN;

        if(mat[maxRow][mid] >= right && mat[maxRow][mid] >= left){
            return {maxRow, mid};
        }

        else if ( right > mat[maxRow][mid] ){
            low = mid + 1;
        } else {
            high = mid -1;
        }

    }
    
    return {-1, -1};

}

int main(){
    vector<vector<int>> mat = {
        {10, 20, 15},
        {21, 30, 14},
        {7, 16, 32}
    };

    vector<int> peak = findPeakGrid(mat);
    cout << peak[0] << " " << peak[1] << endl;
    return 0;
}