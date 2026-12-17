#include <iostream>
#include <vector>
#include <queue>
#include <set>
#include <algorithm>

using namespace std;

vector<int> topKSumPairs(vector<int>& a, vector<int>& b, int k){
    int n = a.size();

    sort(a.rbegin(), a.rend());
    sort(b.rbegin(), b.rend());

    priority_queue<vector<int>> pq;
    set<vector<int>> visited;

    pq.push({a[0] + b[0], 0, 0});
    visited.insert({0, 0});

    vector<int> res;
    while( res.size() < k ){
        auto top = pq.top(); pq.pop();
        int sum = top[0];
        int i = top[1];
        int j = top[2];

        res.push_back(sum);

        if( i + 1 < n && visited.find({i+1, j}) == visited.end() ){
            pq.push({a[i+1] + b[j], i+1, j});
            visited.insert({i+1, j});
        }

        if( j + 1 < n && visited.find({i, j+1}) == visited.end() ){
            pq.push({a[i] + b[j+1], i , j+1});
            visited.insert({i, j+1});
        }
    }

    return res;
}

int main() {
    vector<int> a = {1, 4, 2, 3};
    vector<int> b = {2, 5, 1, 6};
    int k = 3;
    vector<int> result = topKSumPairs(a, b, k);
    for (int sum : result) {
        cout << sum << " ";
    }
    cout << endl;
    return 0;
}