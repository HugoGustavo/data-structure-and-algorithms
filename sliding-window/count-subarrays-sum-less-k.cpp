#include <vector>
#include <iostream>

using namespace std;

int countSubarray(const vector<int>& arr, int k){
    int n = arr.size();
    int start = 0;
    int sum = 0;
    int answer = 0;
    for(int end = 0; end < n; end++){
        sum += arr[end];
        while( sum >= k ){
            sum -= arr[start++];
        }
        answer += end - start + 1;
    }
    return answer;
}

int main(){
    vector<int> arr = {1, 11, 2, 3, 15};
    int k = 10;
    cout << countSubarray(arr, k) << endl;
    return 0;
}