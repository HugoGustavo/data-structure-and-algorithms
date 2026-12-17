#include <iostream>
#include <vector>
#include <deque>

using namespace std;

vector<int> maxOfSubarrays(vector<int>& arr, int k){
    vector<int> res;

    deque<int> dq(k);
    for(int i = 0; i < k; i++){
        while( ! dq.empty() && arr[i] >= arr[dq.back()] )
            dq.pop_back();
        dq.push_back(i);
    }

    for(int i = k; i < arr.size(); i++){
        res.push_back(arr[dq.front()]);
        
        while( ! dq.empty() && dq.front() <= i - k )
            dq.pop_front();

        while( ! dq.empty() && arr[i] >= arr[dq.back()])
            dq.pop_back();

        dq.push_back(i);
    }

    res.push_back(arr[dq.front()]);

    return res;
}

int main(){
    vector<int> arr = {1, 2, 3, 1, 4, 5, 2, 3, 6};
    int k = 3;
    vector<int> res = maxOfSubarrays(arr, k);
    for(int maxVal : res) cout << maxVal << " ";
    cout << endl;
    return 0;
}