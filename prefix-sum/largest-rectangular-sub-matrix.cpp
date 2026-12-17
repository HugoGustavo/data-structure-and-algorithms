#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

int maxZeroSumSubarray(vector<int>& arr){
    int prefSum = 0;
    int maxLength = 0;

    unordered_map<int, int> mp;

    for(int i = 0; i < arr.size(); i++){
        prefSum += arr[i];

        if( prefSum == 0 ) maxLength = i + 1;

        if( mp.find(prefSum) != mp.end() ){
            maxLength = max(maxLength, i - mp[prefSum]);
        } else {
            mp[prefSum] = i;
        }
    }

    return maxLength;
}

int zeroSumSubmat(vector<vector<int>> &mat){
    int rows = mat.size();
    int cols = mat[0].size();
    int maxArea = 0;

    for (int i = 0; i < rows; i++){
        vector<int> sum(cols, 0);
        for (int j = i; j < rows; j++){
            for (int k = 0; k < cols; k++) sum[k] += mat[j][k];
            
            int len = maxZeroSumSubarray(sum);
            int curHeight = (j - i + 1);
            maxArea = max(maxArea, curHeight * len);
        
        }
    }

    return maxArea;
}

int main(){
    vector<vector<int>> mat = {
        {9, 7, 16, 5},
        {1, -6, -7, 3},
        {1, 8, 7, 9},
        {7, -2, 0, 10}
    };
    cout << zeroSumSubmat(mat) << endl;
    return 0;
}