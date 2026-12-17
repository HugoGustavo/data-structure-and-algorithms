#include <iostream>
#include <vector>

using namespace std;

int maxOnes(vector<int>& arr, int k){
    int res = 0;

    int start = 0;
    int end = 0;

    int cnt = 0;
    while( end < arr.size() ){
        if( arr[end] == 0 ) cnt++;
        while( cnt > k ){
            if( arr[start++] == 0 )
                cnt--;
        }
        res = max(res, end - start + 1);
        end++;
    }

    return res;
}

int main() {
    vector<int> arr = {1, 0, 0, 1, 1, 0, 1, 0, 1, 1, 1}; 
    int k = 2;
    cout << maxOnes(arr, k) << endl;
    return 0;
}