#include <iostream>
#include <queue>
#include <vector>

using namespace std;

vector<int> kthLargest(vector<int>& arr, int k){
    vector<int> res;

    priority_queue<int, vector<int>, greater<int>> minHeap;

    for(int i = 0; i < arr.size(); i++){
        if( minHeap.size() < k ){
            minHeap.push(arr[i]);
        } else if( arr[i] > minHeap.top() ){
            minHeap.push(arr[i]);
            minHeap.pop();
        }

        if( minHeap.size() == k ){
            res.push_back(minHeap.top());
        } else {
            res.push_back(-1);
        }
    }

    return res;
}

int main(){
    vector<int> arr = {1, 2, 3, 4, 5, 6};
    int k = 4;

    vector<int> res = kthLargest(arr, k);
    for (int x : res){
        cout << x << " ";
    }
    cout << endl;

    return 0;
}