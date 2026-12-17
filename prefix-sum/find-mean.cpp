#include <iostream>
#include <vector>

using namespace std;

vector<int> findMean(vector<int>& arr, vector<vector<int>>& queries){
    int n = arr.size();
    vector<int> prefixSum(n + 1, 0);
    for(int i = 1; i <= n; i++){
        prefixSum[i] = prefixSum[i-1] + arr[i-1];
    }

    vector<int> result;
    for(int i = 0; i < queries.size(); i++){
        int l = queries[i][0];
        int r = queries[i][1];

        int sum = prefixSum[r+1] - prefixSum[l];
        int count = r - l + 1;

        result.push_back( sum / count );
    }

    return result;
}

int main(){
    vector<int> arr = {3, 7, 2, 8, 2};
    vector<vector<int>> queries = {{0, 1}, {1, 3}, {2, 4}};

    vector<int> result = findMean(arr, queries);
    for (int i = 0; i < result.size(); i++){
        cout << result[i] << " ";
    }
    cout << endl;
    
    return 0;
}