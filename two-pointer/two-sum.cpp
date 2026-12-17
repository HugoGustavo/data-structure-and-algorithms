#include <iostream>
#include <vector>

using namespace std;

vector<int> twoSum(vector<int>& arr, int target){
    int left = 0;
    int right = arr.size()-1;
    while( left < right ){
        int sum = arr[left] + arr[right];
        if (sum == target) {
            return {left+1, right+1};
        }
        else if ( sum < target ) left++;
        else right--;
    }
    return {-1, -1};
}

int main(){
    vector<int> arr = { 2, 7, 11, 15 };
    int target = 9;
    vector<int> result = twoSum(arr, target);
    for (int num : result) {
        cout << num << " ";
    }
    cout << endl;
    return 0;
}