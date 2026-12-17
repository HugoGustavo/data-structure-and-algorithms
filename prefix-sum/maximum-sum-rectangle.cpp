#include <iostream>
#include <vector>
#include <climits>

using namespace std;

int kadane(vector<int>& arr){
    int currSum = 0;
    int maxSum = INT_MIN;

    for(int i = 0; i < arr.size(); i++){
        currSum += arr[i];

        if(maxSum < currSum) maxSum = currSum;

        if(currSum < 0) currSum = 0;
    }

    return currSum;
}

int maxRectSum(vector<vector<int>>& mat){
    int rows = mat.size();
    int cols = mat[0].size();
    int maxSum = INT_MIN;

    vector<int> temp(rows);

    for (int left = 0; left < cols; left++) {
        for (int i = 0; i < rows; i++) temp[i] = 0;

        for (int right = left; right < cols; right++) {
            for (int row = 0; row < rows; row++) {
                temp[row] += mat[row][right];
            }

            int sum = kadane(temp);
            maxSum = max(maxSum, sum);
        }
    }

    return maxSum;

}

int main() {
    vector<vector<int>> mat = {
        {1, 2, -1, -4, -20},
        {-8, -3, 4, 2, 1}, 
        {3, 8, 10, 1, 3},
        {-4, -1, 1, 7, -6}
    };

    int res = maxRectSum(mat); 
    cout << res << endl;             

    return 0;
}