#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>

using namespace std;

vector<int> jobSequencing(vector<int>& deadlines, vector<int>& profits){
    vector<vector<int>> jobs;
    for(int i = 0; i < deadlines.size(); i++){
        jobs.push_back({deadlines[i], profits[i]});
    }
    sort(jobs.begin(), jobs.end());

    priority_queue<int, vector<int>, greater<int>> scheduled;
    for(int i = 0; i < jobs.size(); i++){
        int deadline = jobs[i][0];
        int profit = jobs[i][1];
        if( deadline > scheduled.size() ){
            scheduled.push(profit);
        } else if( !scheduled.empty() && scheduled.top() < profit ){
            scheduled.pop();
            scheduled.push(profit);
        }
    }

    vector<int> ans = {0, 0};
    while( ! scheduled.empty() ){
        ans[0]++; // number of jobs
        ans[1] += scheduled.top(); scheduled.pop(); // profit
    }

    return ans;
}

int main() {
    vector<int> deadline = {2, 1, 2, 1, 1};
    vector<int> profit = {100, 19, 27, 25, 15};
    vector<int> ans = jobSequencing(deadline, profit);
    cout<< ans[0] << " " << ans[1] << endl;
    return 0;
}