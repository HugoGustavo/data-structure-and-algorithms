#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void reverseArray(vector<int>& arr){
    int n = arr.size();

    vector<int> temp(n);

    for(int i = 0; i < n; i++)
        temp[i] = arr[n-1-i];

    arr = temp;
}

void reverseArray2(vector<int>& arr){
    int left = 0, right = arr.size()-1;
    while(left < right){
        swap(arr[left++], arr[right--]);
    }
}

void reverseArray3(vector<int>& arr){
    int n = arr.size();
    for(int i = 0; i < n / 2; i++){
        swap(arr[i], arr[n-1-i]);
    }
}

void reverseArray4(vector<int>& arr){
    reverse(arr.begin(), arr.end());
}

int main(){
    vector<int> arr = {1, 2, 3, 4, 5, 6};
    for(int i = 0; i < arr.size(); i++)
        cout << arr[i] << " ";
    cout << endl;

    reverseArray(arr);
    for(int i = 0; i < arr.size(); i++)
        cout << arr[i] << " ";
    cout << endl;
    reverseArray(arr);

    reverseArray2(arr);
    for(int i = 0; i < arr.size(); i++)
        cout << arr[i] << " ";
    cout << endl;
    reverseArray2(arr);

    reverseArray3(arr);
    for(int i = 0; i < arr.size(); i++)
        cout << arr[i] << " ";
    cout << endl;
    reverseArray3(arr);

    reverseArray4(arr);
    for(int i = 0; i < arr.size(); i++)
        cout << arr[i] << " ";
    cout << endl;
    reverseArray4(arr);
    
    return 0;
}