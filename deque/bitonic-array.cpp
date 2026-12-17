#include <bits/stdc++.h>

using namespace std;

vector<int> bitonicArray(int n, int l, int r){
    if( n > (r-l) * 2 + 1 ) return {-1};

    deque<int> dq;
    dq.push_back(r-1);

    for(int i = r; i >= l && dq.size() < n; i--){
        dq.push_back(i);
    }

    for(int i = r - 2; i >= l && dq.size() < n; i--){
        dq.push_front(i);
    }

    vector<int> res(dq.begin(), dq.end());
    return res;
}


int main() {
    int n = 5, l = 3, r = 10;
    vector<int> res = bitonicArray(n, l ,r);
    for (auto val: res) cout << val << " ";
    cout << endl;
    return 0;
}