#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

void merge(vector<int>& arr, int low, int mid, int high, unordered_map<int, int>& m){
    int n1 = mid - low + 1;
    int n2 = high - mid;
    
    vector<int> L(n1), R(n2);
    for(int i = 0; i < n1; i++) L[i] = arr[low+i];
    for(int i = 0; i < n2; i++) R[i] = arr[mid+1+i];

    int i = 0;
    int j = 0;
    int k = low;
    while( i < n1 && j < n2){
        if( L[i] < R[j] ){
            m[L[i]] += n2 - j;
            arr[k++] = L[i++];
        } else arr[k++] = R[j++];
    }

    while( i < n1 ) arr[k++] = L[i++];
    while( j < n2 ) arr[k++] = R[j++];
}

void mergeSort(vector<int>& arr, int low, int high, unordered_map<int, int>& m){
    if(low >= high) return;
    int mid = low + (high-low) / 2;
    mergeSort(arr, low, mid, m);
    mergeSort(arr, mid+1, high, m);
    merge(arr, low, mid, high, m);
}

vector<int> findSurpasser(vector<int>& arr){
    vector<int> dup = arr;
    int n = dup.size();
    unordered_map<int, int> m;
    mergeSort(dup, 0, n-1, m);
    vector<int> res(n);
    for(int i = 0; i < n; i++) res[i] = m[arr[i]];
    return res;
}

int main(){
    vector<int> arr = {2, 7, 5, 3, 8, 1};
    vector<int> res = findSurpasser(arr);
    for(int count : res) cout << count << " ";
    cout << endl;
    return 0;
}