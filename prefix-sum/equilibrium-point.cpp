#include <iostream>
#include <vector>

using namespace std;

int equilibriumPoint(vector<int>& arr){
    int prefSum = 0;
    int total = 0;

    for(int num : arr) total += num;

    for(int i = 0; i < arr.size(); i++){
        int suffSum = total - prefSum - arr[i];
        if( suffSum == prefSum ) return i;
        prefSum += arr[i];
    }

    return -1;

}

int main() {
    vector<int> arr = { 1, 7, 3, 6, 5, 6 };
    cout << equilibriumPoint(arr) << endl;
    return 0;
}