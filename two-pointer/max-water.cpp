#include <iostream>
#include <vector>

using namespace std;

int maxWater(vector<int>& arr){
    int left = 0;
    int right = arr.size()-1;
    int result = 0;

    while(left < right){
        int water = min(arr[left], arr[right]) * ( right - left );
        result = max(result, water);
        if( arr[left] < arr[right] ) left++;
        else right--;
    }

    return result;

}

int main(){
    vector<int> arr = {2, 1, 8, 6, 4, 6, 5, 5};
    cout << maxWater(arr) << endl;
    return 0;
}