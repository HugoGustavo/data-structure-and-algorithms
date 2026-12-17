#include <iostream>
#include <vector>

using namespace std;

vector<int> subarraySum(vector<int>& arr, int target){
    int start = 0;
    int end = 0;
    vector<int> res;

    int sum = 0;
    for(int i = 0; i < arr.size(); i++){
        sum += arr[i];

        if( sum >= target ){
            end = i;

            while( sum > target && start < end ){
                sum -= arr[start++];
            }

            if( sum == target ){
                res.push_back(start+1);
                res.push_back(end+1);
                return res;
            }
        }
    }

    return {-1, -1};
}

int main() {
    vector<int> arr = {15, 2, 4, 8, 9, 5, 10, 23};
    int target = 23;
    vector<int> res = subarraySum(arr, target);
    for (int ele : res)
        cout << ele << " ";
    cout << endl;
    return 0;
}