#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int largest(vector<int>& arr){
    return *max_element(arr.begin(), arr.end());
}

int largest2(vector<int>& arr){
    int max = arr[0];
    for(int i = 1; i < arr.size(); i++)
        if( arr[i] > max )
            max = arr[i];
    return max;
}

int main(){
    vector<int> arr = {20, 10, 20, 4, 100};
    cout << largest(arr) << endl;
    cout << largest2(arr) << endl;
    return 0;
}