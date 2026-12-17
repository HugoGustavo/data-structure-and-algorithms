#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int minCost(vector<int>& arr){
    priority_queue<int, vector<int>, greater<int>> pq(arr.begin(), arr.end());

    int res = 0;
    while( pq.size() > 1 ){
        int first = pq.top(); pq.pop();
        int second = pq.top(); pq.pop();
        res += first + second;
        pq.push(first + second);
    }

    return res;
}

int main() {
    vector<int> arr = {4, 3, 2, 6};
    cout << minCost(arr) << endl;
    return 0;
}