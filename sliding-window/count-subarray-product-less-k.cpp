#include <iostream>
#include <vector>

using namespace std;

int countSubarray(const vector<int>& arr, int k){
    int n = arr.size();

    long long product = 1;
    int count = 0;

    for(int start = 0, end = 0; end < n; end++){
        product *= arr[end];

        while( start <= end && product >= k ){
            product /= arr[start++];
        }

        count += end - start + 1;
    }

    return count;
}

int main(){
    vector<int> arr = {1, 2, 3, 4};
    int k = 10;
    cout << countSubarray(arr, k) << endl;
    return 0;
}