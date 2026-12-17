#include <iostream>
#include <bits/stdc++.h>
#include <vector>

using namespace std;

vector<int> leaders(vector<int>& arr){
    vector<int> result;
    int n = arr.size();

    for(int i = 0; i < n; i++){
        int j = i + 1;
        while( j < n ){
            if(arr[i] < arr[j]) break;
            j++;
        }
        if( j == n )
            result.push_back(arr[i]);
    }

    return result;
}

vector<int> leaders2(vector<int>& arr){
    vector<int> result;
    int n = arr.size();
    
    int maxRight = arr[n-1];
    result.push_back(maxRight);
    for(int i = n-2; i >=0; i--){
        if( arr[i] >= maxRight ){
            maxRight = arr[i];
            result.push_back(maxRight);
        }
    }

    reverse(result.begin(), result.end());

    return result;
}

int main(){
    vector<int> arr = {16, 17, 4, 3, 5, 2};
    vector<int> result = leaders(arr);
    for(auto num : result){
        cout << num << " ";
    }
    cout << endl;

    vector<int> result2 = leaders2(arr);
    for(auto num : result2){
        cout << num << " ";
    }
    cout << endl;
}
