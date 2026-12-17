#include <bits/stdc++.h>

using namespace std;

vector<int> sortByFreq(vector<int>& arr){
    int n = arr.size();

    unordered_map<int, int> mp;

    for(int i = 0; i < n; i++){
        mp[ arr[i] ]++;
    }

    priority_queue<vector<int>> pq;
    for(auto it : mp){
        pq.push({it.second, -it.first});
    }

    vector<int> ans;
    while( ! pq.empty() ){
        auto entry = pq.top(); pq.pop();
        int freq = entry[0];
        int num = -entry[1];
        for(int i = 0; i < freq; i++)
            ans.push_back(num);
    }

    return ans;
}

int main(){
    vector<int> arr = {5, 5, 4, 6, 4};
    vector<int> ans = sortByFreq(arr);
    for (int i = 0; i < ans.size(); i++){
        cout << ans[i] << " ";
    }
    cout << endl;
    return 0;
}