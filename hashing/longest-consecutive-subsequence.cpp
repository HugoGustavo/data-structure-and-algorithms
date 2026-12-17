#include <iostream>
#include <unordered_set>
#include <vector>

using namespace std;

int longestConsecutive(vector<int>& arr){
    unordered_set<int> seen(arr.begin(), arr.end());

    int res = 0;
    for(int num : arr){
        if( seen.find(num-1) == seen.end() ){
            int counter = 1;
            int value = num + 1;
            while( seen.find(value) != seen.end() ){
                counter++;
                value++;
            }
            res = max(res, counter);
        }
    }

    return res;
}

int main() {
    vector<int> arr = {2, 6, 1, 9, 4, 5, 3};
    cout << longestConsecutive(arr) << endl;
    return 0;
}