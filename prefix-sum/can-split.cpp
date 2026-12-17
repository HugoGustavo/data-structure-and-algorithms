#include <iostream>
#include <vector>

using namespace std;

bool canSplit(vector<int>& arr){
    int total = 0;
    for(int num : arr) total += num;

    int prefixSum = 0;
    for(int num : arr){
        prefixSum += num;
        int suffixSum = total - prefixSum;
        if( prefixSum == suffixSum ) return true;
    }

    return false;
}

int main(){
    vector<int> arr = {1, 2, 3, 4, 5, 5};
    cout << boolalpha << canSplit(arr) << endl;
    return 0;
}