#include <iostream>
#include <vector>

using namespace std;

void updateArray(vector<int>& arr){
    int n = arr.size();

    vector<int> temp(n);

    for(int i = 0; i < n; i++){
        int prev = (i == 0) ? 1 : arr[i-1];

        int next = (i == n -1) ? 1 : arr[i+1];

        temp[i] = prev * arr[i] * next;
    }

    arr = temp;
}

void updateArray2(vector<int>& arr){
    int n = arr.size();
    int prev = 1;
    for(int i = 0; i < n; i++){
        int curr = arr[i];
        int next = (i == n - 1) ? 1 : arr[i+1];
        arr[i] = prev * curr * next;
        prev = curr;
    }
}

int main(){
    vector<int> arr = {2, 4, 5};
    updateArray(arr);
    for(auto it : arr){
        cout << it << " ";
    }
    cout << endl;

    vector<int> arr2 = {2, 4, 5};
    updateArray2(arr2);
    for(auto it : arr2){
        cout << it << " ";
    }
    cout << endl;
    return 0;
}