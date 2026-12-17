#include <algorithm>
#include <iostream>
#include <queue>
#include <vector>

using namespace std;

vector<int> kLargest(vector<int>& arr, int k){
    int n = arr.size();

    priority_queue<int, vector<int>, greater<int>> pq;

    for(int i = 0; i < arr.size(); i++){
        pq.push(arr[i]);
        if( pq.size() > k )
            pq.pop();
    }

    vector<int> res;
    while( ! pq.empty() ){
        res.push_back(pq.top());
        pq.pop();
    }

    reverse(res.begin(), res.end());

    return res;
}

int main()
{
    vector<int> arr = {1, 23, 12, 9, 30, 2, 50};
    int k = 3;

    vector<int> ans = kLargest(arr, k);

    cout << "[";
    for (int i = 0; i < ans.size(); i++){
        cout << ans[i];
        if (i < ans.size() - 1)
            cout << ", ";
    }
    cout << "]" << endl;

    return 0;
}