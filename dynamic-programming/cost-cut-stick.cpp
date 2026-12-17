#include <bits/stdc++.h>

using namespace std;

int minCutCost(int n, vector<int>& cuts){
    cuts.push_back(0);
    cuts.push_back(n);

    sort(cuts.begin(), cuts.end());

    int size = cuts.size();

    vector<vector<int>> dp(size, vector<int>(size, 0));

    for(int len = 2; len < size; len++){
        for(int left = 0; left + len < size; left++){
            int right = left + len;
            int minCost = INT_MAX;

            for(int i = left + 1; i < right; i++){
                int cost = cuts[right] - cuts[left] + dp[left][i] + dp[i][right];
                minCost = min(minCost, cost);
            }

            dp[left][right] = minCost == INT_MAX ? 0 : minCost;

        }
    }

    return dp[0][size - 1];
}

int main() {
    int n = 10;
    vector<int> cuts = {2, 4, 7};
    cout << minCutCost(n, cuts) << endl;
    return 0;
}