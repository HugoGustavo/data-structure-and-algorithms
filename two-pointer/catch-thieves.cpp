#include <iostream>
#include <vector>

using namespace std;

int catchThieves(vector<char>& arr, int k){
    int n = arr.size();
    int i = 0;
    int j = 0;
    int count = 0;

    while( i < n &&  j < n ){
        while( i < n && arr[i] != 'P') i++;
        while( j < n && arr[j] != 'T') j++;

        if( i < n && j < n && abs(i-j) <= k ){
            count++;
            i++;
            j++;
        } 
        else if( j < n && j < i ) j++;
        else if( i < n && i < j ) i++;
    }

    return count;
}

int main(){
    int k = 1;
    vector<char> arr = { 'P', 'T', 'T', 'P', 'T' };
    cout<< catchThieves(arr, k) << endl;
    return 0;
}