#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

int mostFreqEle(vector<int>& arr){
    unordered_map<int, int> freq;
    for(int i = 0; i < arr.size(); i++) freq[arr[i]]++;

    int maxCounter = 0;
    int maxValue = -1;
    
    for(auto it : freq){
        int value = it.first;
        int counter = it.second;

        if( maxCounter < counter || ( maxCounter == counter && value > maxValue )){
            maxCounter = counter;
            maxValue = value;
        }
    }

    return maxValue;
}

int main() {
    vector<int> arr = { 40, 50, 30, 40, 50, 30, 30 };
    cout << mostFreqEle(arr) << endl;
    return 0;
}