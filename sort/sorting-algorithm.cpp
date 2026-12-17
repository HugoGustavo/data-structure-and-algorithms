#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void bubbleSort(vector<int>& arr){
    int n = arr.size();
    bool swapped = false;

    for(int i = 0; i < n - 1; i++){
        swapped = false;
        for(int j = 0; j < n - i - 1; j++){
            if( arr[j] > arr[j+1] ){
                swap(arr[j], arr[j+1]);
                swapped = true;
            }
        }

        if( ! swapped ) break;
    }
}

void insertionSort(vector<int>& arr){
    int n = arr.size();
    for(int i = 1; i < n; i++){
        int key = arr[i];
        int j = i - 1;
        while( j >= 0 && arr[j] > key ){
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;
    }
}

void selectionSort(vector<int>& arr){
    int n = arr.size();
    for(int i = 0; i < n - 1; i++){
        int min_idx = i;
        for(int j = i + 1; j < n; j++){
            if( arr[j] < arr[min_idx] ){
                min_idx = j;
            }
        }
        swap(arr[i], arr[min_idx]);
    }
}

vector<int> countSort(vector<int>& arr){
    int maxVal = *max_element(arr.begin(), arr.end());
    
    vector<int> count(maxVal+1, 0);
    
    for(int num : arr) count[num]++;

    for(int i = 1; i <= maxVal; i++)
        count[i] += count[i-1];

    int n = arr.size();
    vector<int> ans(n);
    for(int i = n - 1; i >= 0; i-- ){
        ans[count[arr[i]] - 1] = arr[i];
        count[arr[i]]--;
    }

    return ans;
}

int main(){
    vector<int> arr = { 5, 6, 1, 3 };
    bubbleSort(arr);
    for(int num : arr) cout << num << " ";
    cout << endl;

    arr = {12, 11, 13, 5, 6};
    insertionSort(arr);
    for(int num : arr) cout << num << " ";
    cout << endl;

    arr = {64, 25, 12, 22, 11};
    selectionSort(arr);
    for(int num : arr) cout << num << " ";
    cout << endl;

    arr = {2,5,3,0,2,3,0,3};
    arr = countSort(arr);
    for(int num : arr) cout << num << " ";
    cout << endl;

    return 0;
}