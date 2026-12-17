#include <bits/stdc++.h>

using namespace std;

bool isPossible(vector<int>& job, int t, int k){
    int cnt = 1;
    int curr = 0;
    for(int i = 0; i < job.size(); ){
        if( curr + job[i] > t ){
            curr = 0;
            cnt++;
        } else {
            curr += job[i];
            i++;
        }
    }

    return cnt <= k;
}

int findMinTime(vector<int>& job, int t, int k){
    int low = 0;
    int high = 0;
    for(int j : job){
        high += j;
        low = max(low, j);
    }

    int ans = high;
    while( low <= high ){
        int mid = (low + high) / 2;
        if( isPossible(job, mid, k) ){
            ans = min(ans, mid);
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }

    return ans * t;
}

int main() {
    vector<int> job = {10, 7, 8, 12, 6, 8};
    int k = 4, t = 5;
    cout << findMinTime(job, t, k) << endl;
    return 0;
}