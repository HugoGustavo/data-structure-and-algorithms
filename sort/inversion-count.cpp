#include <iostream>
#include <vector>

using namespace std;

int countAndMerge(vector<int>& arr, int left, int mid, int right){
    int n1 = mid - left + 1;
    int n2 = right - mid;

    vector<int> L(n1);
    for(int i = 0; i < n1; i++) L[i] = arr[left + i];

    vector<int> R(n2);
    for(int i = 0; i < n2; i++) R[i] = arr[mid+1+i];

    int i = 0;
    int j = 0;
    int k = left;
    int res = 0;
    while( i < n1 && j < n2 ){
        if( L[i] <= R[j] ) arr[k++] = L[i++];
        else {
            arr[k++] = R[j++];
            res += n1 - i;
        }
    }

    while( i < n1 ) arr[k++] = L[i++];
    while( j < n2 ) arr[k++] = R[j++];

    return res;
}

int countInv(vector<int>& arr, int left, int right){
    int res = 0;
    if( left >= right ) return res;
    int mid = left + (right - left) / 2;
    res += countInv(arr, left, mid);
    res += countInv(arr, mid+1, right);
    res += countAndMerge(arr, left, mid, right);
    return res;
}

int inversionCount(vector<int>& arr){
    int n = arr.size();
    return countInv(arr, 0, n-1);
}

int main(){
    vector<int> arr = {4, 3, 2, 1};
    cout << inversionCount(arr) << endl;
    return 0;
}