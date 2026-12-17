#include <algorithm>
#include <iostream>
#include <queue>
#include <vector>

using namespace std;

void nearlySorted(vector<int>& arr, int k){
    int n = arr.size();
    priority_queue<int, vector<int>, greater<int>> pq;
    for(int i = 0; i < k; i++){
        pq.push(arr[i]);
    }
    
    int i = k;
    while( i < n ){
        pq.push(arr[i]);
        arr[i-k] = pq.top(); pq.pop();
        i++;
    }

    while( ! pq.empty() ){
        arr[i-k] = pq.top(); pq.pop();
        i++;
    }

}

int main(){
    vector<int> arr = {2, 3, 1, 4};
    int k = 2;
    nearlySorted(arr, k);
    cout << "[";
    for (int i = 0; i < arr.size(); i++){
        cout << arr[i];
        if (i != arr.size() - 1)
            cout << ", ";
    }
    cout << "]" << endl;

    return 0;
}