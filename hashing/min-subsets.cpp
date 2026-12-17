#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

int minSubsets(vector<int>& arr){
    unordered_map<int, int> freq;
    for(int i = 0; i < arr.size(); i++) freq[arr[i]]++;

    int maxCounter = 0;
    int res = -1;
    for(auto it : freq){
        int counter = it.second;
        if( counter > maxCounter ){
            maxCounter = counter;
            res = it.first;
        }
    }

    return maxCounter;
}

int main(){
    vector<int> arr = {40,50,30,40,50,30,30};
    cout << minSubsets(arr) << endl;
    return 0;
}