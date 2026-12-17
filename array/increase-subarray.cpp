#include <iostream>
#include <vector>

using namespace std;

int countIncreasing(vector<int>& arr){
    int n = arr.size();
    int count = 0;

    for(int i = 0; i < n; i++){
        for(int j = i + 1; j < n; j++){
            if( arr[j-1] >= arr[j] ) break;
            count++;
        }
    }
    return count;
}

int countIncreasing2(vector<int>& arr){
    int n = arr.size();
    int count = 0;
    int len = 1;
    for(int i = 1; i < n; i++){
        if( arr[i] > arr[i-1] )
            len++;
        else {
            count += (len * (len-1)/2);
            len = 1;
        }
    }
    count += (len * (len-1)/2);
    return count;
}

int main(){
    vector<int> arr = {1, 4, 5, 3, 7, 9};
    cout << countIncreasing(arr) << endl;
    cout << countIncreasing2(arr) << endl;
    return 0;
}