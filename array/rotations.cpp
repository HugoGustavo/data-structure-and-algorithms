#include <iostream>
#include <vector>
#include <bits/stdc++.h>

using namespace std;

void rotateArr(vector<int>& arr, int d){
    int n = arr.size();
    for(int i = 0; i < d; i++){
        int last = arr[n-1];
        for(int j = n - 1; j > 0; j--){
            arr[j] = arr[j-1];
        }
        arr[0] = last;
    }
}

void rotateArr2(vector<int>& arr, int d){
    int n = arr.size();
    d = d % n;
    
    vector<int> temp(n);
    for(int i = 0; i < d; i++)
        temp[i] = arr[ n-d + i];
    
    for(int i = 0; i < n - d; i++)
        temp[i+d] = arr[i];

    for(int i = 0; i < n; i++)
        arr[i] = temp[i];

}

void rotateArr3(vector<int>& arr, int d){
    int n = arr.size();
    d = d % n;
    reverse(arr.begin(), arr.end());
    reverse(arr.begin(), arr.begin() + d);
    reverse(arr.begin() + d, arr.end());
}

int main(){
    vector<int> arr = {1, 2, 3, 4, 5, 6};
    int d = 2;
    rotateArr(arr, d);
    for(int i = 0; i < arr.size(); i++){
        cout << arr[i] << " ";
    }
    cout << endl;

    arr = {1, 2, 3, 4, 5, 6};
    d = 2;
    rotateArr2(arr, d);
    for(int i = 0; i < arr.size(); i++){
        cout << arr[i] << " ";
    }
    cout << endl;

    arr = {1, 2, 3, 4, 5, 6};
    d = 2;
    rotateArr3(arr, d);
    for(int i = 0; i < arr.size(); i++){
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}