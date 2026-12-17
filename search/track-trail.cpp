#include <iostream>
#include <vector>

using namespace std;

vector<int> extractPoint(vector<int>& arr){
    int n = arr.size();
    vector<int> ans;

    if( n == 0 ) return ans;

    ans.push_back(arr[0]);
    
    for(int i = 1; i < n - 1; i++){
        if( arr[i] > ans.back() && arr[i] > arr[i+1] ) // local max
            ans.push_back(arr[i]);
        else if ( arr[i] < ans.back() && arr[i] < arr[i+1]) // local min
            ans.push_back(arr[i]);
    }

    if( ans.back() != arr[n-1] ){
        ans.push_back(arr[n-1]);
    }

    return ans;
}

int main(){
    vector<int> arr = {6, 4, 2, -2, 5, 3, 2, 2, -1, -1, 4};
    vector<int> result = extractPoint(arr);
    for(int i = 0; i < result.size(); i++){
        cout << result[i] << " ";
    }
    cout << endl;
    return 0;
}