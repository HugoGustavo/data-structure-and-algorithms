#include <iostream>
#include <vector>

using namespace std;

int subarraySum(vector<int>& arr){
    int n = arr.size();
    int result = 0;
    for(int i = 0; i < n; i++){
        int temp = 0;
        for(int j = i; j < n; j++){
            temp += arr[j];
            result += temp;
        }
    }
    return result;
}

int subarraySum2(vector<int>& arr){
    int n = arr.size();
    int result = 0;
    for(int i = 0; i < n; i++){
        result += arr[i] * (i + 1) * (n -i);
    }
    return result;
}


int main(){
    vector<int> arr = {1, 4, 5, 3, 2};
    int n = arr.size();
    cout << subarraySum(arr) << endl;
    cout << subarraySum2(arr) << endl;
    return 0;
}