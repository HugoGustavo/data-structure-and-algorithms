#include <bits/stdc++.h>

using namespace std;

vector<int> largestPermutation(vector<int>& arr){
    int n = arr.size();

    deque<int> dq;
    dq.push_back(arr[0]);

    for(int i = 1; i < n; i++){
        if( dq.front() <= arr[i] )
            dq.push_front(arr[i]);
        else
            dq.push_back(arr[i]);
    }

    vector<int> res(dq.begin(), dq.end());
    return res;
}

int main(){
    vector<int> arr = {3, 1, 2, 4};
    vector<int> res = largestPermutation(arr);
    for(int num : res) cout << num << " ";
    cout << endl;
    return 0;
}