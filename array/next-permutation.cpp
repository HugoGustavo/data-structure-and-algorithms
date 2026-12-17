#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void generatePermutations(
    vector<vector<int>>& res, vector<int>& arr, int idx
) {
    if( idx == arr.size() - 1 ){
        res.push_back(arr);
        return;
    }
    for(int i = idx; i < arr.size(); i++){
        swap(arr[idx], arr[i]);
        generatePermutations(res, arr, idx+1);
        swap(arr[idx], arr[i]);
    }
}

vector<int> nextPermutations(vector<int>& arr){
    vector<vector<int>> res;

    generatePermutations(res, arr, 0);

    sort(res.begin(), res.end());

    for(int i = 0; i < res.size(); i++){
        if( res[i] == arr ){
            int idx = (i + 1) % res.size();
            return res[idx];
        }
    }

    return {};
}

vector<int> nextPermutations2(vector<int> arr){
    int n = arr.size();

    int pivot = -1;
    for(int i = n-2; i >= 0; i--){
        if( arr[i] < arr[i+1] ){
            pivot = i;
            break;
        }
    }

    if(pivot == -1){
        reverse(arr.begin(), arr.end());
        return arr;
    }

    for(int i = n-1; i > pivot; i--){
        if( arr[i] > arr[pivot] ){
            swap(arr[i], arr[pivot]);
            break;
        }
    }

    reverse(arr.begin() + pivot + 1, arr.end());

    return arr;
}

vector<int> nextPermutations3(vector<int>& arr){
    arr = vector<int>(arr);
    next_permutation(arr.begin(), arr.end());
    return arr;
}

int main(){
    vector<int> arr = {2, 4, 1, 7, 5, 0};
    vector<int> result = nextPermutations(arr);
    for(int i = 0; i < result.size(); i++){
        cout << result[i] << " ";
    }
    cout << endl;

    result = nextPermutations2(arr);
    for(int i = 0; i < result.size(); i++){
        cout << result[i] << " ";
    }
    cout << endl;

    result = nextPermutations3(arr);
    for(int i = 0; i < result.size(); i++){
        cout << result[i] << " ";
    }
    cout << endl;

    return 0;
}