#include <iostream>
#include <vector>
#include <deque>

using namespace std;

int maxEqualSubarrayLength(vector<int>& arr, int k){
    int left = 0;
    int maxLength = 0;
    long long sum = 0;

    deque<int> dq;
    for(int right = 0; right < arr.size(); right++){
        sum += arr[right];
        while( ! dq.empty() && dq.back() < arr[right] ){
            dq.pop_back();
        }
        dq.push_back(arr[right]);

        while((long long) dq.front() * (right - left+1) - sum > k ){
            sum -= arr[left];
            if( arr[left] == dq.front() )
                dq.pop_front();
            left++;
        }
        maxLength = max(maxLength, right - left + 1);
    }
    return maxLength;

}

int main(){
    vector<int> arr = {2, 4, 8, 5, 9, 6};
    int k = 6;
    cout << maxEqualSubarrayLength(arr, k) << endl;
    return 0;
}