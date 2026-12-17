#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

bool hasTripletSum(vector<int>& arr, int target){
    sort(arr.begin(), arr.end());    
    int n = arr.size();
    for(int i = 0; i < n - 2; i++){
        if( arr[i] > target ) break;

        int left = i + 1;
        int right = n - 1;
        while( left < right ){
            int sum = arr[i] + arr[left] + arr[right];
            if( sum == target ) return true;
            else if (sum < target) left++;
            else right--;
        }
    }

    return false;

}

int main() { 
    vector<int> arr = { 1, 4, 45, 6, 10, 8 }; 
    int target = 13; 
    if(hasTripletSum(arr, target))
        cout << "true";
    else
        cout << "false";
    cout << endl;
    return 0; 
}