#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int maxConsecBits(vector<int>& arr){
    int maxCount = 0;
    int count = 0;
    int prev = -1;

    for(int num : arr){
        if( (prev ^ num) == 0 ) count++;
        else {
            maxCount = max(maxCount, count);
            count = 1;
        }
        prev = num;
    }
    maxCount = max(maxCount, count);
    return maxCount;
}

int main(){
    vector<int> arr = {0, 1, 0, 1, 1, 1, 1};
    cout << maxConsecBits(arr) << endl;
    return 0;
}